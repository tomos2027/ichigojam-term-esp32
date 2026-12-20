"use strict";

// 開発用サーバー: 実機なしで Web ターミナルを検証するための簡易サーバー
// - web/index.html を配信
// - /ws で簡易WebSocketサーバー(依存ゼロ)を提供し、仮想IchigoJamへ中継
// - ESP32実機の /api/status, /api/health, /wifi を模擬

const http = require("http");
const fs = require("fs");
const path = require("path");
const crypto = require("crypto");

const WEB_DIR = path.join(__dirname, "..", "web");
const WS_GUID = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";

function wsAcceptKey(key) {
    return crypto.createHash("sha1").update(key + WS_GUID).digest("base64");
}

function encodeFrame(opcode, payload) {
    payload = Buffer.isBuffer(payload) ? payload : Buffer.from(payload);
    let header;
    if (payload.length < 126) {
        header = Buffer.from([0x80 | opcode, payload.length]);
    } else if (payload.length < 65536) {
        header = Buffer.alloc(4);
        header[0] = 0x80 | opcode;
        header[1] = 126;
        header.writeUInt16BE(payload.length, 2);
    } else {
        header = Buffer.alloc(10);
        header[0] = 0x80 | opcode;
        header[1] = 127;
        header.writeUInt32BE(Math.floor(payload.length / 0x100000000), 2);
        header.writeUInt32BE(payload.length >>> 0, 6);
    }
    return Buffer.concat([header, payload]);
}

class WsClient {
    constructor(socket, onBinary, onClose) {
        this.socket = socket;
        this.onBinary = onBinary;
        this.onClose = onClose;
        this.buf = Buffer.alloc(0);
        this.fragOpcode = 0;
        this.fragBuf = null;
        this.closed = false;
        socket.on("data", (chunk) => this._onData(chunk));
        socket.on("close", () => this._cleanup());
        socket.on("error", () => this._cleanup());
    }

    sendBinary(payload) {
        if (this.closed || this.socket.destroyed) return;
        try {
            this.socket.write(encodeFrame(0x2, payload));
        } catch (e) {
            // ignore
        }
    }

    close() {
        if (this.closed) return;
        try {
            this.socket.write(encodeFrame(0x8, Buffer.alloc(0)));
        } catch (e) {}
        try {
            this.socket.end();
        } catch (e) {}
        this._cleanup();
    }

    _cleanup() {
        if (this.closed) return;
        this.closed = true;
        if (this.onClose) this.onClose(this);
    }

    _onData(chunk) {
        this.buf = Buffer.concat([this.buf, chunk]);
        for (;;) {
            const buf = this.buf;
            if (buf.length < 2) return;
            const fin = (buf[0] & 0x80) !== 0;
            const opcode = buf[0] & 0x0f;
            const masked = (buf[1] & 0x80) !== 0;
            let len = buf[1] & 0x7f;
            let off = 2;
            if (len === 126) {
                if (buf.length < 4) return;
                len = buf.readUInt16BE(2);
                off = 4;
            } else if (len === 127) {
                if (buf.length < 10) return;
                len = Number(buf.readBigUInt64BE(2));
                off = 10;
            }
            const maskLen = masked ? 4 : 0;
            if (buf.length < off + maskLen + len) return;
            let payload = buf.subarray(off + maskLen, off + maskLen + len);
            if (masked) {
                const mask = buf.subarray(off, off + 4);
                const out = Buffer.alloc(len);
                for (let i = 0; i < len; i++) out[i] = payload[i] ^ mask[i & 3];
                payload = out;
            }
            this.buf = buf.subarray(off + maskLen + len);

            if (opcode === 0x8) {
                this.close();
                return;
            }
            if (opcode === 0x9) {
                try { this.socket.write(encodeFrame(0xA, payload)); } catch (e) {}
                continue;
            }
            if (opcode === 0xA) continue;
            if (opcode === 0x0) {
                if (!this.fragBuf) continue;
                this.fragBuf = Buffer.concat([this.fragBuf, payload]);
                if (fin) {
                    const op = this.fragOpcode;
                    const full = this.fragBuf;
                    this.fragBuf = null;
                    this._deliver(op, full);
                }
                continue;
            }
            if (!fin) {
                this.fragOpcode = opcode;
                this.fragBuf = payload;
                continue;
            }
            this._deliver(opcode, payload);
        }
    }

    _deliver(opcode, payload) {
        if (opcode === 0x2 && this.onBinary) {
            this.onBinary(this, payload);
        }
    }
}

// 仮想IchigoJam: コマンドに応答する(画面エミュレーションは最小限)
class FakeIchigoJam {
    constructor(sendFn) {
        this.send = sendFn;
        this.line = "";
    }

    feed(bytes) {
        for (const b of bytes) {
            if (b === 0x18) {
                this.line = "";
                continue;
            }
            if (b === 0x0D) {
                const cmd = this.line;
                this.line = "";
                this.send(Buffer.from("\r\n"));
                this._command(cmd);
                continue;
            }
            if (b === 0x0A) continue;
            if (b === 0x08 || b === 0x7F) {
                if (this.line.length > 0) this.line = this.line.slice(0, -1);
                continue;
            }
            if (b >= 0x20 && b <= 0x7E) {
                this.line += String.fromCharCode(b);
                continue;
            }
        }
    }

    _command(raw) {
        const cmd = raw.trim().toUpperCase();
        if (cmd === "") return;
        if (cmd === "RESET") {
            this._out("\x13\x0c");
            this._out("IchigoJam BASIC 1.4 (dev)\r\n");
            this._out("OK\r\n");
            return;
        }
        if (cmd === "CLS") {
            this._out("\x13\x0c");
            return;
        }
        if (cmd === "LIST") {
            this._out("10 ?\"HELLO\"\r\n20 ?1+1\r\nOK\r\n");
            return;
        }
        if (cmd === "RUN") {
            this._out("HELLO\r\n2\r\nOK\r\n");
            return;
        }
        if (cmd === "FILES") {
            this._out("NO FILE\r\nOK\r\n");
            return;
        }
        if (cmd.startsWith("?")) {
            this._out("OK\r\n");
            return;
        }
        if (cmd === "LOAD" || cmd === "SAVE") {
            this._out("NO FILE\r\nOK\r\n");
            return;
        }
        this._out("Syntax error\r\nOK\r\n");
    }

    _out(text) {
        this.send(Buffer.from(text, "latin1"));
    }
}

function startServer(options) {
    options = options || {};
    const port = Number(options.port || process.env.PORT || 3000);
    const host = options.host || process.env.HOST || "127.0.0.1";
    const clients = new Set();
    const startedAt = Date.now();

    const fake = new FakeIchigoJam(function(payload) {
        for (const c of clients) c.sendBinary(payload);
    });

    function sendJson(res, status, obj) {
        const body = JSON.stringify(obj);
        res.writeHead(status, {
            "Content-Type": "application/json; charset=utf-8",
            "Content-Length": Buffer.byteLength(body),
            "Cache-Control": "no-store"
        });
        res.end(body);
    }

    function sendHtml(res, status, html) {
        res.writeHead(status, {
            "Content-Type": "text/html; charset=utf-8",
            "Content-Length": Buffer.byteLength(html),
            "Cache-Control": "no-store"
        });
        res.end(html);
    }

    const server = http.createServer(function(req, res) {
        const url = new URL(req.url, "http://" + (req.headers.host || "localhost"));
        const pathname = url.pathname;

        if (req.method === "GET" && (pathname === "/" || pathname === "/index.html")) {
            try {
                const html = fs.readFileSync(path.join(WEB_DIR, "index.html"), "utf8");
                sendHtml(res, 200, html);
            } catch (e) {
                sendHtml(res, 500, "index.html read error: " + e.message);
            }
            return;
        }
        if (req.method === "GET" && pathname === "/api/health") {
            sendJson(res, 200, { ok: true });
            return;
        }
        if (req.method === "GET" && pathname === "/api/status") {
            sendJson(res, 200, {
                mode: "dev",
                ssid: "devserver",
                ip: host,
                rssi: null,
                uart: true,
                ws_clients: clients.size,
                uptime: Math.floor((Date.now() - startedAt) / 1000)
            });
            return;
        }
        if (req.method === "GET" && pathname === "/wifi") {
            sendHtml(res, 200,
                "<!DOCTYPE html><html lang=\"ja\"><meta charset=\"utf-8\">" +
                "<title>Wi-Fi設定</title><body><h1>Wi-Fi設定</h1>" +
                "<p>これはdevserverです。Wi-Fi設定はESP32実機でのみ有効です。</p>" +
                "<p><a href=\"/\">ターミナルへ戻る</a></p></body></html>");
            return;
        }
        sendJson(res, 404, { error: "not found" });
    });

    server.on("upgrade", function(req, socket) {
        const url = new URL(req.url, "http://" + (req.headers.host || "localhost"));
        if (url.pathname !== "/ws") {
            socket.destroy();
            return;
        }
        const key = req.headers["sec-websocket-key"];
        if (!key) {
            socket.destroy();
            return;
        }
        const accept = wsAcceptKey(key);
        socket.write(
            "HTTP/1.1 101 Switching Protocols\r\n" +
            "Upgrade: websocket\r\n" +
            "Connection: Upgrade\r\n" +
            "Sec-WebSocket-Accept: " + accept + "\r\n\r\n"
        );
        const client = new WsClient(socket, function(_c, payload) {
            fake.feed(payload);
        }, function(c) {
            clients.delete(c);
        });
        clients.add(client);
    });

    return new Promise(function(resolve, reject) {
        server.once("error", reject);
        server.listen(port, host, function() {
            const actualPort = server.address().port;
            resolve({
                server: server,
                port: actualPort,
                host: host,
                clients: clients,
                close: function() {
                    for (const c of Array.from(clients)) c.close();
                    return new Promise(function(r) {
                        server.close(function() { r(); });
                    });
                }
            });
        });
    });
}

module.exports = { startServer, FakeIchigoJam };

if (require.main === module) {
    startServer().then(function(info) {
        const shownHost = info.host === "0.0.0.0" ? "127.0.0.1" : info.host;
        console.log("IchigoJam ESP32 TERM devserver: http://" + shownHost + ":" + info.port + "/");
        console.log("WebSocket: ws://" + shownHost + ":" + info.port + "/ws (仮想IchigoJam)");
    }).catch(function(err) {
        console.error(err && err.stack || err);
        process.exit(1);
    });
}
