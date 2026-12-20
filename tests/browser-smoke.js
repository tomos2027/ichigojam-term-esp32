"use strict";

// WebSocket版ターミナルのブラウザスモークテスト
// devserver.js (仮想IchigoJam) に対してFirefoxを操作し、
// 自動WS接続 → RESET応答描画 → コマンド送信 → 切断/再接続 を確認する。

const assert = require("assert");
const http = require("http");
const { spawn } = require("child_process");
const { startServer } = require("../scripts/devserver.js");

const APP_PORT = 3218;
const DRIVER_PORT = 4446;
const APP_BASE = `http://127.0.0.1:${APP_PORT}`;
const DRIVER = `http://127.0.0.1:${DRIVER_PORT}`;
let serverInfo;
let driver;
let sessionId;

function sleep(ms) {
    return new Promise((resolve) => setTimeout(resolve, ms));
}

function request(method, url, body) {
    return new Promise((resolve, reject) => {
        const data = body === undefined ? null : Buffer.from(JSON.stringify(body));
        const target = new URL(url);
        const req = http.request({
            hostname: target.hostname,
            port: target.port,
            path: target.pathname + target.search,
            method,
            headers: data ? { "Content-Type": "application/json", "Content-Length": data.length } : {}
        }, (res) => {
            let text = "";
            res.setEncoding("utf8");
            res.on("data", (chunk) => { text += chunk; });
            res.on("end", () => {
                let value = text;
                try { value = text ? JSON.parse(text) : {}; } catch (error) {}
                if (res.statusCode >= 400) return reject(new Error(`${method} ${url}: ${res.statusCode} ${text}`));
                resolve(value);
            });
        });
        req.on("error", reject);
        req.setTimeout(10000, () => req.destroy(new Error(`Timeout: ${method} ${url}`)));
        if (data) req.write(data);
        req.end();
    });
}

function getText(url) {
    return new Promise((resolve, reject) => {
        http.get(url, (res) => {
            let text = "";
            res.setEncoding("utf8");
            res.on("data", (chunk) => { text += chunk; });
            res.on("end", () => resolve({ status: res.statusCode, text }));
        }).on("error", reject);
    });
}

async function waitHttp(url) {
    let lastError;
    for (let i = 0; i < 60; i++) {
        try { return await request("GET", url); } catch (error) { lastError = error; await sleep(250); }
    }
    throw lastError || new Error(`Not ready: ${url}`);
}

async function execute(script) {
    const response = await request("POST", `${DRIVER}/session/${sessionId}/execute/sync`, { script, args: [] });
    if (response.value && response.value.error) throw new Error(`${response.value.error}: ${response.value.message}`);
    return response.value;
}

async function waitFor(script, timeout) {
    const started = Date.now();
    let last;
    while (Date.now() - started < (timeout || 10000)) {
        last = await execute(script);
        if (last) return last;
        await sleep(100);
    }
    throw new Error(`Browser condition timed out: ${script}\nLast value: ${JSON.stringify(last)}`);
}

async function createSession() {
    const response = await request("POST", `${DRIVER}/session`, {
        capabilities: {
            alwaysMatch: {
                browserName: "firefox",
                "moz:firefoxOptions": { args: ["-headless", "--width=1500", "--height=1100"] }
            }
        }
    });
    sessionId = response.value.sessionId;
}

const STATUS_JS = "return document.getElementById('status').textContent;";
const TERM_JS = "return document.getElementById('terminal').textContent;";

(async () => {
    serverInfo = await startServer({ port: APP_PORT, host: "127.0.0.1" });
    driver = spawn("geckodriver", ["--port", String(DRIVER_PORT)], { stdio: ["ignore", "pipe", "pipe"] });
    driver.stderr.on("data", (chunk) => process.stderr.write(chunk));

    try {
        const health = await waitHttp(`${APP_BASE}/api/health`);
        assert.strictEqual(health.ok, true);
        console.log("ok - /api/health");

        const index = await getText(`${APP_BASE}/`);
        assert.strictEqual(index.status, 200);
        assert.ok(index.text.indexOf("IchigoJam ESP32 TERM") !== -1);
        console.log("ok - / がESP32 TERMページ");

        const status0 = await request("GET", `${APP_BASE}/api/status`);
        assert.strictEqual(status0.mode, "dev");
        assert.strictEqual(status0.uart, true);
        console.log("ok - /api/status");

        await waitHttp(`${DRIVER}/status`);
        await createSession();
        await request("POST", `${DRIVER}/session/${sessionId}/url`, { url: `${APP_BASE}/` });
        await waitFor("return document.readyState === 'complete' && !!document.body;");
        console.log("ok - ページロード");

        // 自動WS接続
        await waitFor(`return document.getElementById('status').textContent === 'ESP32に接続しました';`);
        console.log("ok - 自動WebSocket接続");

        // 接続直後の自動RESETに対する仮想IchigoJamの応答が画面に描画される
        await waitFor(`return document.getElementById('terminal').textContent.indexOf('IchigoJam BASIC') !== -1;`);
        console.log("ok - 仮想IchigoJamのRESET応答を描画");

        const status1 = await request("GET", `${APP_BASE}/api/status`);
        assert.strictEqual(status1.ws_clients, 1);
        console.log("ok - WSクライアント数 = 1");

        // コマンド送信(LIST) → 応答描画
        await execute("sendCmd('LIST'); return true;");
        await waitFor(`return document.getElementById('terminal').textContent.indexOf('10 ?') !== -1;`);
        console.log("ok - LISTコマンド送信と応答描画");

        // 切断 → 再接続
        await execute("disconnectWS(); return true;");
        await waitFor(`return document.getElementById('status').textContent === '切断しました';`);
        await sleep(600);
        const status2 = await request("GET", `${APP_BASE}/api/status`);
        assert.strictEqual(status2.ws_clients, 0);
        console.log("ok - 切断でWSクライアント数 = 0");

        await execute("connectWS(); return true;");
        await waitFor(`return document.getElementById('status').textContent === 'ESP32に接続しました';`);
        console.log("ok - 再接続");

        console.log("\nBrowser smoke tests passed");
    } finally {
        if (sessionId) {
            try { await request("DELETE", `${DRIVER}/session/${sessionId}`); } catch (error) {}
        }
        if (driver) driver.kill("SIGTERM");
        if (serverInfo) await serverInfo.close();
    }
})().catch((error) => {
    console.error(error && error.stack || error);
    process.exitCode = 1;
});
