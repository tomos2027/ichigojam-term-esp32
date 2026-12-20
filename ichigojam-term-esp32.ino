/*
 * IchigoJam TERM for ESP32 (C3 / C6)
 *
 * ブラウザ <-> WebSocket (port 81) <-> ESP32 <-> UART1 (115200) <-> IchigoJam実機
 * HTTP (port 80) で web/index.html を配信し、ページを開くと自動でWS接続・リセット送信する。
 * Wi-Fi: 保存済みSSIDへSTA接続。未設定/失敗/切断継続時はAP (IchigoJam-TERM-XXXX) を起動。
 *
 * 依存ライブラリ: WebSockets (Markus Sattler) https://github.com/Links2004/arduinoWebSockets
 */

#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <WebSocketsServer.h>
#include <DNSServer.h>
#include <ESPmDNS.h>
#include <Preferences.h>
#include "src/web_page.h"

// ---------------------------------------------------------------------------
// 設定
// ---------------------------------------------------------------------------

// IchigoJamとのUARTピン (ビルドフラグ -DPIN_IJ_RX=... で上書き可能)
//  ESP32-C3: GPIO4=RX (IchigoJam OUT), GPIO5=TX (IchigoJam IN)
//  ESP32-C6: GPIO16=RX (IchigoJam OUT), GPIO17=TX (IchigoJam IN)
#ifndef PIN_IJ_RX
  #if defined(CONFIG_IDF_TARGET_ESP32C6) || defined(CONFIG_IDF_TARGET_ESP32C61)
    #define PIN_IJ_RX 16
    #define PIN_IJ_TX 17
  #else
    #define PIN_IJ_RX 4
    #define PIN_IJ_TX 5
  #endif
#endif
#ifndef PIN_IJ_TX
  #define PIN_IJ_TX 5
#endif

#ifndef IJ_BAUD
  #define IJ_BAUD 115200
#endif

static const uint16_t HTTP_PORT = 80;
static const uint16_t WS_PORT = 81;
static const uint32_t STA_CONNECT_TIMEOUT_MS = 15000;  // 起動時のSTA接続待ち
static const uint32_t STA_LOST_AP_FALLBACK_MS = 15000; // 実行中のSTA切断→AP起動まで
static const char *AP_PASSWORD = "ichigojam";
static const char *MDNS_HOST = "ichigojam-term";
static const char *NVS_NS = "ijterm";

// ---------------------------------------------------------------------------
// グローバル
// ---------------------------------------------------------------------------

WebServer server(HTTP_PORT);

WebSocketsServer webSocket(WS_PORT);
DNSServer dnsServer;
Preferences prefs;

String staSsid;
String staPass;
String apSsid;
bool staStarted = false;
bool staUp = false;
bool apStarted = false;
bool mdnsStarted = false;
uint32_t staDownSince = 0;
uint32_t lastWifiCheck = 0;
uint32_t restartAt = 0;
uint8_t wsClientCount = 0;

// UART→WS バッファ
uint8_t uartBuf[512];
size_t uartBufLen = 0;
uint32_t lastUartFlush = 0;

// ---------------------------------------------------------------------------
// 前方宣言
// ---------------------------------------------------------------------------

void loadWifiConfig();
void startAP();
void startMdns();
bool isStaConnected();
String jsonEscape(const String &in);
String htmlEscape(const String &in);
void handleRoot();
void handleHealth();
void handleStatus();
void handleWifiGet();
void handleWifiPost();
void handleNotFound();
void webSocketEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t length);
void initWebServer();
void wifiMonitor();
void uartBridge();

// ---------------------------------------------------------------------------
// Wi-Fi
// ---------------------------------------------------------------------------

void loadWifiConfig() {
    prefs.begin(NVS_NS, true);
    staSsid = prefs.getString("ssid", "");
    staPass = prefs.getString("pass", "");
    prefs.end();
}

bool isStaConnected() {
    return staStarted && WiFi.status() == WL_CONNECTED;
}

void startAP() {
    if (apStarted) return;
    // STA再接続は継続する(AP+STA)
    WiFi.mode(WIFI_AP_STA);
    if (staStarted) {
        WiFi.begin(staSsid.c_str(), staPass.c_str());
    }
    String mac = WiFi.macAddress();
    String suffix = mac.substring(mac.length() - 5); // "EE:FF"
    suffix.replace(":", "");
    apSsid = "IchigoJam-TERM-" + suffix;
    bool ok = WiFi.softAP(apSsid.c_str(), AP_PASSWORD);
    delay(100);
    dnsServer.start(53, "*", WiFi.softAPIP());
    apStarted = true;
    Serial.printf("[wifi] AP %s (%s) ip=%s\n",
                  apSsid.c_str(), ok ? "started" : "FAILED",
                  WiFi.softAPIP().toString().c_str());
}

void startMdns() {
    if (mdnsStarted) return;
    if (MDNS.begin(MDNS_HOST)) {
        MDNS.addService("http", "tcp", HTTP_PORT);
        mdnsStarted = true;
        Serial.printf("[mdns] http://%s.local/\n", MDNS_HOST);
    }
}

void wifiMonitor() {
    uint32_t now = millis();
    if (now - lastWifiCheck < 1000) return;
    lastWifiCheck = now;

    if (isStaConnected()) {
        if (!staUp) {
            staUp = true;
            Serial.printf("[wifi] STA connected ssid=%s ip=%s rssi=%d\n",
                          WiFi.SSID().c_str(), WiFi.localIP().toString().c_str(), WiFi.RSSI());
        }
        startMdns();
        return;
    }

    if (staUp) {
        staUp = false;
        staDownSince = now;
        Serial.println("[wifi] STA disconnected");
    }
    if (staStarted && !apStarted && now - staDownSince >= STA_LOST_AP_FALLBACK_MS) {
        startAP();
    }
    if (!staStarted && !apStarted) {
        startAP();
    }
}

// ---------------------------------------------------------------------------
// HTTP
// ---------------------------------------------------------------------------

String jsonEscape(const String &in) {
    String out;
    out.reserve(in.length() + 8);
    for (size_t i = 0; i < in.length(); i++) {
        char c = in[i];
        if (c == '"' || c == '\\') {
            out += '\\';
            out += c;
        } else if ((unsigned char)c < 0x20) {
            char buf[7];
            snprintf(buf, sizeof(buf), "\\u%04x", (unsigned char)c);
            out += buf;
        } else {
            out += c;
        }
    }
    return out;
}

String htmlEscape(const String &in) {
    String out;
    out.reserve(in.length() + 8);
    for (size_t i = 0; i < in.length(); i++) {
        char c = in[i];
        switch (c) {
            case '&': out += F("&amp;"); break;
            case '<': out += F("&lt;"); break;
            case '>': out += F("&gt;"); break;
            case '"': out += F("&quot;"); break;
            case '\'': out += F("&#39;"); break;
            default: out += c; break;
        }
    }
    return out;
}

void handleRoot() {
    server.sendHeader("Cache-Control", "no-store");
    server.send_P(200, "text/html; charset=utf-8", ICHIGOJAM_WEB_PAGE);
}

void handleHealth() {
    server.send(200, "application/json; charset=utf-8", "{\"ok\":true}");
}

void handleStatus() {
    String mode = "none";
    String ip = "";
    String ssid = "";
    if (isStaConnected()) {
        mode = "sta";
        ip = WiFi.localIP().toString();
        ssid = WiFi.SSID();
    } else if (apStarted) {
        mode = "ap";
        ip = WiFi.softAPIP().toString();
        ssid = apSsid;
    }

    String json;
    json.reserve(256);
    json += "{\"ok\":true,\"mode\":\"";
    json += mode;
    json += "\",\"ssid\":\"";
    json += jsonEscape(ssid);
    json += "\",\"ip\":\"";
    json += ip;
    json += "\",";
    if (isStaConnected()) {
        json += "\"rssi\":";
        json += String(WiFi.RSSI());
    } else {
        json += "\"rssi\":null";
    }
    json += ",\"uart\":true";
    json += ",\"ap\":";
    json += apStarted ? "true" : "false";
    if (apStarted) {
        json += ",\"ap_ssid\":\"";
        json += jsonEscape(apSsid);
        json += "\",\"ap_ip\":\"";
        json += WiFi.softAPIP().toString();
        json += "\"";
    }
    json += ",\"ws_clients\":";
    json += String(wsClientCount);
    json += ",\"uptime\":";
    json += String(millis() / 1000);
    json += ",\"free_heap\":";
    json += String(ESP.getFreeHeap());
    json += "}";
    server.send(200, "application/json; charset=utf-8", json);
}

void handleWifiGet() {
    String html;
    html.reserve(2048);
    html += F("<!DOCTYPE html><html lang=\"ja\"><head><meta charset=\"utf-8\">");
    html += F("<meta name=\"viewport\" content=\"width=device-width,initial-scale=1\">");
    html += F("<title>IchigoJam TERM Wi-Fi設定</title><style>");
    html += F("body{font-family:sans-serif;background:#1a1a1a;color:#eee;max-width:520px;margin:16px auto;padding:0 12px;}");
    html += F("input{width:100%;padding:8px;margin:4px 0 12px;box-sizing:border-box;background:#333;color:#eee;border:1px solid #555;border-radius:4px;font-size:1rem;}");
    html += F("button{padding:8px 16px;background:#2a7a4a;color:#fff;border:none;border-radius:4px;font-size:1rem;cursor:pointer;}");
    html += F("a{color:#8cf;}small{color:#aaa;}code{background:#333;padding:1px 4px;border-radius:3px;}");
    html += F("</style></head><body><h1>Wi-Fi設定</h1>");

    html += F("<p><small>現在の状態</small><br>");
    if (isStaConnected()) {
        html += "STA接続中: <code>" + htmlEscape(WiFi.SSID()) + "</code> IP <code>" +
                WiFi.localIP().toString() + "</code> (RSSI " + String(WiFi.RSSI()) + "dBm)<br>";
    } else if (staStarted) {
        html += "STA: <code>" + htmlEscape(staSsid) + "</code> に接続できません<br>";
    } else {
        html += "STA: 未設定<br>";
    }
    if (apStarted) {
        html += "AP: <code>" + htmlEscape(apSsid) + "</code> パスワード <code>" +
                String(AP_PASSWORD) + "</code> IP <code>" + WiFi.softAPIP().toString() + "</code>";
    }
    html += F("</p>");

    html += F("<form method=\"POST\" action=\"/wifi\">");
    html += F("<label for=\"ssid\">Wi-Fi SSID</label>");
    html += F("<input id=\"ssid\" name=\"ssid\" maxlength=\"32\" value=\"");
    html += htmlEscape(staSsid);
    html += F("\" required>");
    html += F("<label for=\"pass\">パスワード</label>");
    html += F("<input id=\"pass\" name=\"pass\" type=\"password\" maxlength=\"64\" value=\"\">");
    html += F("<button type=\"submit\">保存して再起動</button>");
    html += F("</form>");
    html += F("<p><small>保存後、ESP32は自動で再起動します。接続に失敗した場合はAP ");
    html += F("<code>IchigoJam-TERM-XXXX</code> が起動します。</small></p>");
    html += F("<p><a href=\"/\">ターミナルへ戻る</a></p></body></html>");

    server.send(200, "text/html; charset=utf-8", html);
}

void handleWifiPost() {
    String ssid = server.arg("ssid");
    String pass = server.arg("pass");
    ssid.trim();
    if (ssid.length() == 0 || ssid.length() > 32 || pass.length() > 64) {
        server.send(400, "text/html; charset=utf-8",
                    "<!DOCTYPE html><meta charset=\"utf-8\"><p>SSIDが空か、長すぎます。<a href=\"/wifi\">戻る</a></p>");
        return;
    }
    prefs.begin(NVS_NS, false);
    prefs.putString("ssid", ssid);
    prefs.putString("pass", pass);
    prefs.end();
    Serial.printf("[wifi] saved ssid=%s (rebooting)\n", ssid.c_str());

    String html;
    html.reserve(512);
    html += F("<!DOCTYPE html><html lang=\"ja\"><head><meta charset=\"utf-8\">");
    html += F("<meta name=\"viewport\" content=\"width=device-width,initial-scale=1\">");
    html += F("<title>保存しました</title></head><body style=\"background:#1a1a1a;color:#eee;font-family:sans-serif;text-align:center;padding-top:24px;\">");
    html += F("<h1>保存しました</h1><p>SSID <code>");
    html += htmlEscape(ssid);
    html += F("</code> へ接続して再起動します...</p>");
    html += F("<p>接続後のIPはステータスで確認してください</p></body></html>");
    server.send(200, "text/html; charset=utf-8", html);
    restartAt = millis() + 1200;
}

void handleNotFound() {
    if (apStarted && server.method() == HTTP_GET) {
        String host = server.hostHeader();
        int colon = host.indexOf(':');
        if (colon >= 0) host = host.substring(0, colon);
        String staIp = isStaConnected() ? WiFi.localIP().toString() : String("");
        if (host.length() == 0 || host != staIp) {
            String loc = "http://" + WiFi.softAPIP().toString() + "/";
            server.sendHeader("Location", loc, true);
            server.send(302, "text/plain", "");
            return;
        }
    }
    server.send(404, "text/plain; charset=utf-8", "Not Found");
}

void initWebServer() {
    server.on("/", HTTP_GET, handleRoot);
    server.on("/index.html", HTTP_GET, handleRoot);
    server.on("/api/health", HTTP_GET, handleHealth);
    server.on("/api/status", HTTP_GET, handleStatus);
    server.on("/wifi", HTTP_GET, handleWifiGet);
    server.on("/wifi", HTTP_POST, handleWifiPost);
    server.on("/favicon.ico", HTTP_GET, []() { server.send(204); });
    server.onNotFound(handleNotFound);
    server.begin();
}

// ---------------------------------------------------------------------------
// WebSocket
// ---------------------------------------------------------------------------

void webSocketEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t length) {
    switch (type) {
        case WStype_CONNECTED: {
            IPAddress ip = webSocket.remoteIP(num);
            wsClientCount++;
            Serial.printf("[ws] client %u connected (%s), clients=%u\n",
                          num, ip.toString().c_str(), wsClientCount);
            break;
        }
        case WStype_DISCONNECTED:
            if (wsClientCount > 0) wsClientCount--;
            Serial.printf("[ws] client %u disconnected, clients=%u\n", num, wsClientCount);
            break;
        case WStype_BIN:
            if (payload && length > 0) {
                Serial1.write(payload, length);
            }
            break;
        case WStype_TEXT:
            // 今後の制御コマンド用(現状は無視)
            break;
        default:
            break;
    }
}

// ---------------------------------------------------------------------------
// UART <-> WebSocket ブリッジ
// ---------------------------------------------------------------------------

void uartBridge() {
    uint32_t now = millis();
    while (uartBufLen < sizeof(uartBuf) && Serial1.available() > 0) {
        int c = Serial1.read();
        if (c < 0) break;
        uartBuf[uartBufLen++] = (uint8_t)c;
    }
    if (uartBufLen == 0) return;
    if (uartBufLen < sizeof(uartBuf) && now - lastUartFlush < 10) return;
    if (wsClientCount > 0) {
        webSocket.broadcastBIN(uartBuf, uartBufLen);
    }
    uartBufLen = 0;
    lastUartFlush = now;
}

// ---------------------------------------------------------------------------
// setup / loop
// ---------------------------------------------------------------------------

void setup() {
    Serial.begin(115200);
    delay(200);
    Serial.println();
    Serial.println("[boot] IchigoJam TERM for ESP32");
    Serial.printf("[uart] Serial1 115200 8N1 RX=%d TX=%d\n", PIN_IJ_RX, PIN_IJ_TX);

    Serial1.setRxBufferSize(2048);
    Serial1.begin(IJ_BAUD, SERIAL_8N1, PIN_IJ_RX, PIN_IJ_TX);

    loadWifiConfig();
    if (staSsid.length() > 0) {
        WiFi.mode(WIFI_STA);
        WiFi.setAutoReconnect(true);
        WiFi.begin(staSsid.c_str(), staPass.c_str());
        staStarted = true;
        staDownSince = millis();
        Serial.printf("[wifi] connecting to %s ...\n", staSsid.c_str());
        uint32_t t0 = millis();
        while (WiFi.status() != WL_CONNECTED && millis() - t0 < STA_CONNECT_TIMEOUT_MS) {
            delay(250);
        }
        if (WiFi.status() == WL_CONNECTED) {
            staUp = true;
            Serial.printf("[wifi] STA connected ip=%s\n", WiFi.localIP().toString().c_str());
        }
    }
    if (!isStaConnected()) {
        startAP();
    }
    if (isStaConnected()) {
        startMdns();
    }

    initWebServer();
    webSocket.begin();
    webSocket.onEvent(webSocketEvent);
    Serial.printf("[web] HTTP %u / WS %u\n", HTTP_PORT, WS_PORT);
}

void loop() {
    server.handleClient();
    webSocket.loop();
    if (apStarted) {
        dnsServer.processNextRequest();
    }
    wifiMonitor();
    uartBridge();

    if (restartAt != 0 && (int32_t)(millis() - restartAt) >= 0) {
        Serial.println("[boot] restarting...");
        ESP.restart();
    }
}
