// Auto-generated from web/index.html by scripts/build_webpage.js
// DO NOT EDIT MANUALLY
#pragma once
#include <Arduino.h>

static const char ICHIGOJAM_WEB_PAGE[] PROGMEM = R"IJWEBPAGE(<!DOCTYPE html>
<html lang="ja">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>IchigoJam ESP32 TERM</title>
    <style>
        @font-face {
            font-family: "ichigojam";
            font-style: normal;
            font-weight: 400;
            src: local('IchigoJam-1.4'), local('IchigoJam-1.4-Regular'),
                 url("data:font/woff2;base64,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") format('woff2');
        }

        :root {
            --term-font: "ichigojam", monospace;
            --term-bg: #060101;
            --term-fg: yellow;
            --term-cell: 14px;
            --term-cols: 32;
            --term-rows: 24;
        }

        * { box-sizing: border-box; }
        html, body {
            margin: 0;
            padding: 0;
            background: #1a1a1a;
            color: #eee;
            font-family: sans-serif;
            text-align: center;
        }

        h1 { margin: 12px 0 6px; font-size: 1.25rem; }
        .desc { font-size: 0.8rem; color: #aaa; margin-bottom: 12px; }

        .controls {
            margin: 8px auto;
            display: flex;
            flex-wrap: wrap;
            justify-content: center;
            gap: 8px 16px;
            max-width: 720px;
            padding: 0 12px;
        }

        .control-group {
            display: inline-flex;
            align-items: center;
            gap: 4px;
            font-size: 0.85rem;
        }

        button {
            padding: 5px 12px;
            font-size: 0.85rem;
            cursor: pointer;
            border: 1px solid #555;
            border-radius: 4px;
            background: #333;
            color: #eee;
        }
        button:disabled {
            opacity: 0.4;
            cursor: not-allowed;
        }

        select, input[type="file"] {
            font-size: 0.85rem;
            background: #333;
            color: #eee;
            border: 1px solid #555;
            border-radius: 4px;
            padding: 3px 6px;
        }

        .term-outer {
            margin: 12px auto;
            display: inline-flex;
            align-items: center;
            justify-content: center;
            max-width: 98vw;
            background: var(--term-bg);
            border: 2px solid #555;
            border-radius: 6px;
            padding: 4px;
            overflow: auto;
        }

        #terminal {
            display: inline-block;
            width: calc(var(--term-cell) * var(--term-cols));
            height: calc(var(--term-cell) * var(--term-rows));
            background: var(--term-bg);
            color: var(--term-fg);
            font-family: var(--term-font);
            font-size: calc(var(--term-cell) * 0.8);
            line-height: var(--term-cell);
            text-align: left;
            outline: none;
            user-select: none;
            -webkit-user-select: none;
            cursor: text;
            caret-color: transparent;
        }

        .term-row {
            display: flex;
            width: calc(var(--term-cell) * var(--term-cols));
            height: var(--term-cell);
        }

        .term-cell {
            display: inline-flex;
            align-items: center;
            justify-content: center;
            width: var(--term-cell);
            height: var(--term-cell);
            overflow: hidden;
            white-space: pre;
            image-rendering: pixelated;
        }

        .term-cell.cursor {
            background: var(--term-fg);
            color: var(--term-bg);
        }

        .func-buttons {
            margin: 10px auto;
            display: flex;
            flex-wrap: wrap;
            justify-content: center;
            gap: 6px;
            max-width: 720px;
        }
        .func-btn {
            min-width: 64px;
            padding: 6px 8px;
            font-size: 0.75rem;
            line-height: 1.3;
        }

        .upload-area {
            margin: 10px auto;
            font-size: 0.85rem;
        }

        .status {
            margin: 8px;
            font-size: 0.8rem;
            color: #aaa;
        }

        .rxlog-details {
            max-width: 720px;
            margin: 10px auto;
            font-size: 0.8rem;
            text-align: left;
            color: #aaa;
        }
        .rxlog-controls {
            margin: 6px 0;
            display: flex;
            gap: 12px;
            align-items: center;
        }
        .rxlog {
            background: #111;
            border: 1px solid #444;
            border-radius: 4px;
            color: #9f9;
            font-family: monospace;
            font-size: 0.7rem;
            line-height: 1.35;
            max-height: 180px;
            overflow: auto;
            margin: 6px 0;
            padding: 6px;
            user-select: text;
            -webkit-user-select: text;
            white-space: pre;
        }
    </style>
</head>
<body>
    <h1>IchigoJam ESP32 TERM</h1>
    <div class="desc">
        ESP32経由で実機IchigoJamと通信するWebターミナル（画面サイズ 32×24）<br>
        キー入力はESP32のUART経由でIchigoJamへ送信し、受信データで画面を更新します<br>
        <a href="wifi" style="color:#8cf">Wi-Fi設定</a>
    </div>

    <div class="controls">
        <div class="control-group">
            <button type="button" id="connectBTN" onclick="connectWS()" disabled>接続</button>
            <button type="button" id="closeBTN" onclick="disconnectWS()" disabled>切断</button>
        </div>
        <div class="control-group">
            <input type="checkbox" id="connectedBOX" disabled> <label for="connectedBOX">接続中</label>
        </div>
        <div class="control-group">
            <input type="checkbox" id="lowerONBOX" checked> <label for="lowerONBOX">大文字変換</label>
        </div>
        <div class="control-group">
            <input type="checkbox" id="crlfONBOX" checked> <label for="crlfONBOX">CR+LF</label>
        </div>
        <div class="control-group">
            <input type="checkbox" id="commaModeBOX"> <label for="commaModeBOX">カンマ区切り数値受信</label>
        </div>
        <div class="control-group">
            <input type="checkbox" id="localEchoBOX" checked> <label for="localEchoBOX">ローカルエコー</label>
        </div>
        <div class="control-group">
            <label for="fontSEL">フォント</label>
            <select id="fontSEL" onchange="changeFont(this.value)">
                <option value="ichigojam" selected>IchigoJam</option>
                <option value="Tahoma">Tahoma</option>
                <option value="Arial">Arial</option>
                <option value="'Lucida Console'">Lucida</option>
                <option value="monospace">Monospace</option>
            </select>
        </div>
        <div class="control-group">
            <label for="sizeSEL">サイズ</label>
            <select id="sizeSEL" onchange="changeSize(this.value)">
                <option value="12">12</option>
                <option value="14" selected>14</option>
                <option value="16">16</option>
                <option value="18">18</option>
                <option value="20">20</option>
                <option value="24">24</option>
            </select>
        </div>
        <div class="control-group">
            <label for="colorSEL">色</label>
            <select id="colorSEL" onchange="changeColor(this.value)">
                <option value="red">red</option>
                <option value="green">green</option>
                <option value="yellow" selected>yellow</option>
                <option value="blue">blue</option>
                <option value="magenta">magenta</option>
                <option value="cyan">cyan</option>
                <option value="white">white</option>
            </select>
        </div>
        <div class="control-group">
            <input type="checkbox" id="bigModeBOX" onchange="toggleBigMode(this.checked)"> <label for="bigModeBOX">拡大(VIDEO3)</label>
        </div>
        <div class="control-group">
            <input type="checkbox" id="invertModeBOX" onchange="toggleInvertMode(this.checked)"> <label for="invertModeBOX">反転(VIDEO2)</label>
        </div>
        <div class="control-group">
            <label for="speedSEL">送信速度</label>
            <select id="speedSEL">
                <option value="normal" selected>標準</option>
                <option value="fast">高速</option>
                <option value="fastest">最速</option>
            </select>
        </div>
    </div>

    <div class="term-outer">
        <div id="terminal" tabindex="0" contenteditable="true" spellcheck="false" autocomplete="off" autocorrect="off"></div>
    </div>

    <div class="func-buttons">
        <button type="button" class="func-btn" id="escBTN" onclick="sendEsc()" disabled>ESC<br>中止</button>
        <button type="button" class="func-btn" id="clsBTN" onclick="sendCmd('CLS')" disabled>F1<br>CLS</button>
        <button type="button" class="func-btn" id="loadBTN" onclick="sendCmd('LOAD')" disabled>F2<br>LOAD</button>
        <button type="button" class="func-btn" id="saveBTN" onclick="sendCmd('SAVE')" disabled>F3<br>SAVE</button>
        <button type="button" class="func-btn" id="listBTN" onclick="sendCmd('LIST')" disabled>F4<br>LIST</button>
        <button type="button" class="func-btn" id="runBTN" onclick="sendCmd('RUN')" disabled>F5<br>RUN</button>
        <button type="button" class="func-btn" id="filesBTN" onclick="sendCmd('FILES')" disabled>F6<br>FILES</button>
        <button type="button" class="func-btn" id="rstBTN" onclick="sendReset()" disabled>F7<br>RESET</button>
        <button type="button" class="func-btn" id="copyBTN" onclick="copyScreen()" disabled>COPY<br>画面複製</button>
        <button type="button" class="func-btn" id="downloadBTN" onclick="downloadList()" disabled>LIST<br>保存</button>
        <button type="button" class="func-btn" id="pcgBTN" onclick="fetchPcg()" disabled>PCG<br>取込</button>
        <button type="button" class="func-btn" id="pcgRunBTN" onclick="runWithPcg()" disabled>PCG<br>RUN</button>
        <button type="button" class="func-btn" id="pcgClearBTN" onclick="clearPcg()" disabled>PCG<br>クリア</button>
    </div>

    <div class="upload-area">
        <label for="selfile">アップロード：</label>
        <input type="file" id="selfile" accept=".txt,.bas" disabled>
        <label for="encodingSEL">文字コード</label>
        <select id="encodingSEL">
            <option value="utf-8" selected>UTF-8</option>
            <option value="shift_jis">Shift_JIS</option>
        </select>
        <button type="button" id="uploadBTN" onclick="uploadFile()" disabled>送信</button>
    </div>

    <div class="status" id="status" aria-live="polite">ESP32へ接続しています...</div>
    <div class="status" id="espStatus" aria-live="off"></div>

    <details class="rxlog-details">
        <summary>受信ログ(HEX)</summary>
        <div class="rxlog-controls">
            <label for="rxLogBOX"><input type="checkbox" id="rxLogBOX" checked> 記録</label>
            <button type="button" onclick="clearRxLog()">クリア</button>
        </div>
        <pre id="rxLog" class="rxlog"></pre>
    </details>

    <script>
        const ICHIGO_COLS_FULL = 32;
        const ICHIGO_ROWS_FULL = 24;
        let ICHIGO_COLS = ICHIGO_COLS_FULL;
        let ICHIGO_ROWS = ICHIGO_ROWS_FULL;
        let bigMode = false;

        let session = null;
        let isOpen = false;
        let invertMode = false;

        // WebSocket接続(ESP32)用の状態
        let wsAutoRetry = true;
        let wsRetryTimer = null;
        const rxTextDecoder = new TextDecoder();

        let screenBuffer = [];
        let cursorX = 0;
        let cursorY = 0;
        let cells = [];
        let rows = [];
        let cursorVisible = true;
        let cursorTimer = null;
        let cursorSuppressed = false;
        let lastSerialActivity = 0;
        const CURSOR_SUPPRESS_MS = 1000;
        let lastCursorCellEl = null;
        let insertMode = true; // 実機エディタの既定(挿入モード、INSキーで切替)

        let parseState = 0;
        let locateRawX = 0;
        let commaBuffer = "";

        // 受信バイトカウンタ(LIST保存・PCG取込の静穏検出)とPCG取込の生キャプチャ
        let rxByteCount = 0;
        let pcgFetching = false;
        let pcgCapture = null;
        const PCG_CAPTURE_MAX = 65536;
        const COMMA_BUFFER_MAX = 4096;

        let listFetching = false;
        let uploadBusy = false;
        let uploadData = null;
        let uploadFileObj = null;
        let uploadCancel = false;
        let opToken = 0;
        let listRunId = 0;
        let pcgRunId = 0;
        let uploadRunId = 0;
        let inputGeneration = 0;
        let inputSendChain = Promise.resolve();
        let lastQueuedInput = { text: "", gen: -1, at: 0, source: "" };
        let renderAllScheduled = false;

        // 受信ログ(HEX)
        let rxLogLines = [];
        let rxLogOffset = 0;
        const RX_LOG_MAX_LINES = 800;
        let rxLogRenderScheduled = false;

        // 全角かな(平仮名・片仮名)→IchigoJam半角カナ(0xA1-0xDF)変換テーブル
        // 濁音/半濁音は半角2文字(基底+0xDE/0xDF)に分解、IME入力対応
        const KANA_HALF_TABLE = (function() {
            const map = {};
            function put(u, s) {
                map[u] = s;
                if (u >= 0x3041 && u <= 0x309F) map[u + 0x60] = s; // 片仮名対応
            }
            const base = [
                [0x3042, 0xB1], [0x3044, 0xB2], [0x3046, 0xB3], [0x3048, 0xB4], [0x304A, 0xB5],
                [0x304B, 0xB6], [0x304D, 0xB7], [0x304F, 0xB8], [0x3051, 0xB9], [0x3053, 0xBA],
                [0x3055, 0xBB], [0x3057, 0xBC], [0x3059, 0xBD], [0x305B, 0xBE], [0x305D, 0xBF],
                [0x305F, 0xC0], [0x3061, 0xC1], [0x3064, 0xC2], [0x3066, 0xC3], [0x3068, 0xC4],
                [0x306A, 0xC5], [0x306B, 0xC6], [0x306C, 0xC7], [0x306D, 0xC8], [0x306E, 0xC9],
                [0x306F, 0xCA], [0x3072, 0xCB], [0x3075, 0xCC], [0x3078, 0xCD], [0x307B, 0xCE],
                [0x307E, 0xCF], [0x307F, 0xD0], [0x3080, 0xD1], [0x3081, 0xD2], [0x3082, 0xD3],
                [0x3084, 0xD4], [0x3086, 0xD5], [0x3088, 0xD6],
                [0x3089, 0xD7], [0x308A, 0xD8], [0x308B, 0xD9], [0x308C, 0xDA], [0x308D, 0xDB],
                [0x308F, 0xDC], [0x3092, 0xA6], [0x3093, 0xDD]
            ];
            for (let i = 0; i < base.length; i++) {
                const u = base[i][0], h = base[i][1];
                put(u, String.fromCharCode(h));
                if (u >= 0x304B && u <= 0x3068) {
                    // か行・さ行・た行の濁音(がぎぐげご/ざじずぜぞ/だぢづでど)
                    put(u + 1, String.fromCharCode(h, 0xDE));
                }
                if (u >= 0x306F && u <= 0x307B) {
                    // は行の濁音(ばびぶべぼ)と半濁音(ぱぴぷぺぽ)
                    put(u + 1, String.fromCharCode(h, 0xDE));
                    put(u + 2, String.fromCharCode(h, 0xDF));
                }
            }
            const smalls = [
                [0x3041, 0xA7], [0x3043, 0xA8], [0x3045, 0xA9], [0x3047, 0xAA], [0x3049, 0xAB],
                [0x3063, 0xAF], [0x3083, 0xAC], [0x3085, 0xAD], [0x3087, 0xAE]
            ];
            for (let i = 0; i < smalls.length; i++) {
                put(smalls[i][0], String.fromCharCode(smalls[i][1]));
            }
            map[0x30FC] = String.fromCharCode(0xB0); // ー
            map[0x309B] = String.fromCharCode(0xDE); // ゛
            map[0x309C] = String.fromCharCode(0xDF); // ゜
            map[0x30FB] = String.fromCharCode(0xA5); // ・
            map[0x3001] = String.fromCharCode(0xA4); // 、
            map[0x3002] = String.fromCharCode(0xA1); // 。
            map[0x300C] = String.fromCharCode(0xA2); // 「
            map[0x300D] = String.fromCharCode(0xA3); // 」
            return map;
        })();

        // IchigoJamはキーコード受信でBTN用のキー状態を更新し、キューに蓄積する(INKEY)。
        // PS/2キーボードと同じ挙動: 押下時に1回だけ送信、押下中は初回遅延後にオートリピート、
        // 解放時には送らない(1回のタップでINKEYにちょうど1文字だけ入る)
        const KEY_SEND_TOGGLE = { ArrowLeft: "\x1c", ArrowRight: "\x1d", ArrowUp: "\x1e", ArrowDown: "\x1f", " ": " " };
        const KEY_REPEAT_MS = 100;
        const KEY_REPEAT_DELAY = 500;
        // 矢印は物理キーコード(e.code)で判定する(IME有効時にe.keyが"Process"化されてもゲーム操作を維持)
        const ARROW_CODE_DATA = {
            ArrowLeft: { dx: -1, dy: 0, code: "\x1c" },
            ArrowRight: { dx: 1, dy: 0, code: "\x1d" },
            ArrowUp: { dx: 0, dy: -1, code: "\x1e" },
            ArrowDown: { dx: 0, dy: 1, code: "\x1f" }
        };
        let keyHoldFlg = {};
        let keyRepeatTimers = {};
        let keyHoldLast = {}; // 押下中キーの最終keydown時刻(keyup取り逃しの自動解放用)

        function startKeyRepeat(key, data, onRepeat) {
            onRepeat();
            if (isOpen) writeToPort(data);
            const t = { interval: null, first: null };
            t.first = setTimeout(function() {
                t.interval = setInterval(function() {
                    onRepeat();
                    if (isOpen) writeToPort(data);
                }, KEY_REPEAT_MS);
            }, KEY_REPEAT_DELAY);
            keyRepeatTimers[key] = t;
        }

        function stopKeyRepeat(key) {
            if (!keyHoldFlg[key]) return;
            keyHoldFlg[key] = false;
            const t = keyRepeatTimers[key];
            if (t) {
                clearTimeout(t.first);
                clearInterval(t.interval);
            }
        }

        // ROM内蔵キャラクタパターン(公式IchigoJamのCHAR_PATTERN。224-255は起動時PCGと同一)
        // 0x80-0xFFはフォントに頼らずROMパターンをドット描画し、実機と同一表示にする
        const ROM_PATTERN_B64 = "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";
        const ROM_PATTERN = (function() {
            const bin = atob(ROM_PATTERN_B64);
            const a = new Uint8Array(2048);
            for (let i = 0; i < 2048; i++) {
                a[i] = bin.charCodeAt(i);
            }
            return a;
        })();
        const PATTERN_CHAR_MIN = 0x80;
        // PCG取込で書き換えた分を元に戻すための起動時パターンのコピー(キャラクタ224-255)
        const ROM_PATTERN_DEFAULT_PCG = ROM_PATTERN.slice(224 * 8, 256 * 8);
        let patternImgCache = {};

        initTerminal();

        function initTerminal() {
            setControlsEnabled(false);
            buildGrid();
            clearScreen();
            writeLocalString("IchigoJam ESP32 TERM v1.0\r\n");
            writeLocalString("ESP32へ接続しています...\r\n");
            startCursorBlink();

            const terminal = document.getElementById("terminal");
            terminal.addEventListener("keydown", handleKeyDown);
            document.addEventListener("keyup", handleKeyUp);
            terminal.addEventListener("blur", function() { releaseAllKeys(); });
            terminal.addEventListener("compositionstart", function() {
                inputGeneration++;
            });
            terminal.addEventListener("beforeinput", function(e) {
                // IME変換中は素通し(確定テキストはcompositionendで処理し、後にDOMを掃除)
                if (e.isComposing) return;
                if (e.inputType === "insertText" && typeof e.data === "string") {
                    e.preventDefault();
                    queueText(e.data, "key");
                    return;
                }
                // その他のDOM挿入・削除はすべて遮断(Enter/BS/ペースト等は別経路で制御済み)
                e.preventDefault();
            });
            terminal.addEventListener("compositionend", handleCompositionEnd);
            document.addEventListener("paste", handlePaste, true);
            terminal.addEventListener("click", function() { terminal.focus(); });

            // ページを開いたら自動でESP32へ接続する(WEBを開くと起動)
            connectWS();
            pollEspStatus();
            setInterval(pollEspStatus, 3000);
        }

        function buildGrid() {
            const terminal = document.getElementById("terminal");
            terminal.innerHTML = "";
            cells = [];
            rows = [];
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                const rowDiv = document.createElement("div");
                rowDiv.className = "term-row";
                const rowCells = [];
                for (let x = 0; x < ICHIGO_COLS; x++) {
                    const cell = document.createElement("span");
                    cell.className = "term-cell";
                    cell.textContent = " ";
                    cell._tx = x; // rerenderCellElのO(1)化用の座標
                    cell._ty = y;
                    rowDiv.appendChild(cell);
                    rowCells.push(cell);
                }
                terminal.appendChild(rowDiv);
                rows.push(rowDiv);
                cells.push(rowCells);
            }
        }

        function resetScreenBuffer() {
            screenBuffer = [];
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                const row = [];
                for (let x = 0; x < ICHIGO_COLS; x++) {
                    row.push(0x00);
                }
                screenBuffer.push(row);
            }
        }

        function clearScreen() {
            resetScreenBuffer();
            renderAll();
            cursorX = 0;
            cursorY = 0;
            updateCursor();
        }

        function renderAll() {
            if (renderAllScheduled) return;
            renderAllScheduled = true;
            const raf = window.requestAnimationFrame
                ? window.requestAnimationFrame.bind(window)
                : function(fn) { setTimeout(fn, 16); };
            raf(function() {
                renderAllScheduled = false;
                renderAllNow();
            });
        }

        function renderAllNow() {
            if (!cells.length) return;
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                for (let x = 0; x < ICHIGO_COLS; x++) {
                    renderCell(x, y);
                }
            }
        }

        function renderCell(x, y) {
            const cell = cells[y][x];
            const code = screenBuffer[y][x];
            if ((code >= 0x01 && code <= 0x1F) || code >= PATTERN_CHAR_MIN) {
                const url = getPatternImg(code, cell.classList.contains("cursor"));
                if (url) {
                    cell.textContent = "";
                    cell.style.backgroundImage = "url(" + url + ")";
                    cell.style.backgroundSize = "100% 100%";
                    return;
                }
            }
            cell.style.backgroundImage = "";
            cell.textContent = decodeChar(code);
        }

        function decodeChar(code) {
            if (code === 0x00 || code === 0xA0) return " ";
            if (code >= 0x20 && code <= 0x7E) return String.fromCharCode(code);
            if (code >= 0xA1 && code <= 0xDF) return String.fromCharCode(code + 0xFEC0);
            if (code >= 0x80 && code <= 0xFF) return String.fromCharCode(code + 0x100);
            return " ";
        }

        function getCssVarColor(name, def) {
            try {
                const c = getComputedStyle(document.documentElement).getPropertyValue(name).trim();
                return c || def;
            } catch (e) {
                return def;
            }
        }

        function getPatternImg(code, invert) {
            const fg = invert ? getCssVarColor("--term-bg", "#060101") : getCssVarColor("--term-fg", "yellow");
            const key = code + (invert ? "_i_" : "_n_") + fg;
            if (patternImgCache[key]) {
                return patternImgCache[key];
            }
            const canvas = document.createElement("canvas");
            canvas.width = 8;
            canvas.height = 8;
            const g = canvas.getContext ? canvas.getContext("2d") : null;
            if (!g) {
                return null;
            }
            g.fillStyle = fg;
            const off = code * 8;
            for (let i = 0; i < 8; i++) {
                const n = ROM_PATTERN[off + i];
                for (let j = 0; j < 8; j++) {
                    if (n & (1 << (7 - j))) {
                        g.fillRect(j, i, 1, 1);
                    }
                }
            }
            const url = canvas.toDataURL("image/png");
            patternImgCache[key] = url;
            return url;
        }

        function putChar(code) {
            screenBuffer[cursorY][cursorX] = code;
            renderCell(cursorX, cursorY);
            cursorX++;
            if (cursorX >= ICHIGO_COLS) {
                cursorX = 0;
                if (cursorY < ICHIGO_ROWS - 1) {
                    cursorY++;
                } else {
                    scrollUp();
                }
            }
            updateCursor();
        }

        function screenGetFlat(index) {
            if (index < 0 || index >= ICHIGO_COLS * ICHIGO_ROWS) return 0;
            return screenBuffer[(index / ICHIGO_COLS) | 0][index % ICHIGO_COLS];
        }

        function screenSetFlat(index, value) {
            if (index < 0 || index >= ICHIGO_COLS * ICHIGO_ROWS) return;
            screenBuffer[(index / ICHIGO_COLS) | 0][index % ICHIGO_COLS] = value;
        }

        function screenClearFlat(start, count) {
            const total = ICHIGO_COLS * ICHIGO_ROWS;
            const from = Math.max(0, start);
            const to = Math.min(total, start + count);
            for (let i = from; i < to; i++) {
                screenSetFlat(i, 0x00);
            }
        }

        function insertLineLocal(cxlast) {
            const h = ((cxlast / ICHIGO_COLS) | 0) + 1;
            for (let i = ICHIGO_ROWS - 1; i > h; i--) {
                screenBuffer[i] = screenBuffer[i - 1].slice();
            }
            if (h < ICHIGO_ROWS) {
                screenBuffer[h] = new Array(ICHIGO_COLS).fill(0x00);
            }
        }

        // 実機screen_putcの挿入モード分岐をそのまま移植(screen.h)
        function insertChar(code) {
            if (code === 0x00) return;
            const total = ICHIGO_COLS * ICHIGO_ROWS;
            let now = cursorY * ICHIGO_COLS + cursorX;
            let cxlast = now;
            while (cxlast < total && screenGetFlat(cxlast) !== 0x00) {
                cxlast++;
            }
            if (cxlast === total) {
                if (cursorY > 0) {
                    scrollUp();
                    cursorY--;
                    now -= ICHIGO_COLS;
                    cxlast -= ICHIGO_COLS;
                } else {
                    cxlast--;
                }
            }
            for (let i = cxlast - 1; i >= now; i--) {
                screenSetFlat(i + 1, screenGetFlat(i));
            }
            screenSetFlat(now, code);
            cursorX++;
            if (now === cxlast) {
                if (cursorX === ICHIGO_COLS) {
                    screenEnter();
                    if (screenGetFlat(now + 1) !== 0x00) {
                        insertLineLocal(cxlast);
                    }
                }
            } else {
                if (cursorX === ICHIGO_COLS) {
                    cursorX = 0;
                    if (cursorY < ICHIGO_ROWS - 1) {
                        cursorY++;
                    } else {
                        screenEnter();
                    }
                }
                if (cxlast % ICHIGO_COLS === ICHIGO_COLS - 1 && screenGetFlat(cxlast + 1) !== 0x00) {
                    insertLineLocal(cxlast);
                }
            }
            renderAll();
            updateCursor();
        }

        // 実機の0x10(行分割)。screen.hのscreen_putc分岐を移植
        function splitLineLocal() {
            const width = ICHIGO_COLS;
            const total = ICHIGO_COLS * ICHIGO_ROWS;
            let now = cursorY * ICHIGO_COLS + cursorX;
            const cursorOrigin = cursorX;
            let last = now;
            for (;;) {
                if (screenGetFlat(last) === 0x00 || last === total - 1) break;
                last++;
            }
            const n = width - cursorX;
            if (cursorY === ICHIGO_ROWS - 1 || last % width >= cursorX) {
                if ((cursorY > 0 && screenGetFlat(width * (ICHIGO_ROWS - 1)) !== 0x00) ||
                    (cursorY === ICHIGO_ROWS - 1 && cursorX === 0)) {
                    for (let i = width; i <= now; i++) {
                        screenSetFlat(i - width, screenGetFlat(i));
                    }
                    screenClearFlat(now - width, n);
                    while (last >= now) {
                        screenSetFlat(now - cursorOrigin, screenGetFlat(now));
                        now++;
                    }
                    last = (now - cursorOrigin) % width;
                    if (last) {
                        screenClearFlat(now - cursorOrigin, width - last);
                    }
                    cursorX = 0;
                    renderAll();
                    updateCursor();
                    return;
                }
                insertLineLocal(last);
            }
            while (last >= now) {
                last--;
                screenSetFlat(last + n, screenGetFlat(last));
            }
            screenClearFlat(now, n);
            cursorX = 0;
            if (cursorY < ICHIGO_ROWS - 1) {
                cursorY++;
            }
            renderAll();
            updateCursor();
        }

        function backspaceLocal() {
            if (cursorX > 0) {
                cursorX--;
            } else if (cursorY > 0 && screenBuffer[cursorY - 1][ICHIGO_COLS - 1] !== 0x00) {
                cursorY--;
                cursorX = ICHIGO_COLS - 1;
            } else {
                updateCursor();
                return;
            }
            shiftLeftFromCursor();
        }

        function deleteLocal() {
            shiftLeftFromCursor();
        }

        function shiftLeftFromCursor() {
            let sx = cursorX;
            let sy = cursorY;
            while (sy < ICHIGO_ROWS) {
                let nextX = sx + 1;
                let nextY = sy;
                if (nextX >= ICHIGO_COLS) {
                    nextX = 0;
                    nextY++;
                }
                if (nextY >= ICHIGO_ROWS) {
                    screenBuffer[sy][sx] = 0x00;
                    break;
                }
                screenBuffer[sy][sx] = screenBuffer[nextY][nextX];
                if (screenBuffer[sy][sx] === 0x00) break;
                sx = nextX;
                sy = nextY;
            }
            renderAll();
            updateCursor();
        }

        function screenEnter() {
            cursorX = 0;
            if (cursorY === ICHIGO_ROWS - 1) {
                scrollUp();
            } else {
                cursorY++;
            }
        }

        function lineFeed() {
            // 実機の'\n': 行末31桁が非空白の折返し行は行をまたいで飛ばす(複数行コマンド対応 screen.h)
            for (;;) {
                if (screenBuffer[cursorY][ICHIGO_COLS - 1] === 0x00) {
                    break;
                } else if (cursorY === ICHIGO_ROWS - 1) {
                    screenEnter();
                    break;
                }
                cursorY++;
            }
            screenEnter();
            updateCursor();
        }

        function carriageReturn() {
            cursorX = 0;
            updateCursor();
        }

        function scrollUp() {
            for (let y = 0; y < ICHIGO_ROWS - 1; y++) {
                screenBuffer[y] = screenBuffer[y + 1];
            }
            screenBuffer[ICHIGO_ROWS - 1] = new Array(ICHIGO_COLS).fill(0x00);
            renderAll();
        }

        function scrollDown() {
            for (let y = ICHIGO_ROWS - 1; y > 0; y--) {
                screenBuffer[y] = screenBuffer[y - 1];
            }
            screenBuffer[0] = new Array(ICHIGO_COLS).fill(0x00);
            renderAll();
        }

        function scrollLeft() {
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                for (let x = 0; x < ICHIGO_COLS - 1; x++) {
                    screenBuffer[y][x] = screenBuffer[y][x + 1];
                }
                screenBuffer[y][ICHIGO_COLS - 1] = 0x00;
            }
            renderAll();
        }

        function scrollRight() {
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                for (let x = ICHIGO_COLS - 1; x > 0; x--) {
                    screenBuffer[y][x] = screenBuffer[y][x - 1];
                }
                screenBuffer[y][0] = 0x00;
            }
            renderAll();
        }

        function scrollScreen(dir) {
            switch (dir) {
                case 0x1C: scrollLeft(); break;
                case 0x1D: scrollRight(); break;
                case 0x1E: scrollUp(); break;
                case 0x1F: scrollDown(); break;
            }
            updateCursor();
        }

        // 実機screen_putc 28-31のカーソル移動規則に忠実(screen.h)
        // 実機のscreen_insertmodeは 0=挿入(既定) / 1=上書き。挿入時は行内容に従い、上書き時は自由移動
        // ←: 行頭なら前行の行末へ折返す(前行末が非空白、または上書きモード時)
        // →: カーソル位置に文字がある時だけ進む(上書きモードは常に)
        // ↑↓: 行移動(挿入モード時、移動先が空欄ならその行の文字列の直後に移動。上書きモードは自由移動)
        function moveCursor(dx, dy) {
            if (dy === 0 && dx !== 0) {
                if (dx < 0) {
                    if (cursorX > 0) {
                        cursorX--;
                    } else if (cursorY > 0 && (screenBuffer[cursorY - 1][ICHIGO_COLS - 1] !== 0x00 || !insertMode)) {
                        cursorY--;
                        cursorX = ICHIGO_COLS - 1;
                    }
                } else {
                    if (cursorX !== ICHIGO_COLS - 1 || cursorY !== ICHIGO_ROWS - 1) {
                        if (screenBuffer[cursorY][cursorX] !== 0x00 || !insertMode) {
                            cursorX++;
                            if (cursorX === ICHIGO_COLS) {
                                cursorX = 0;
                                cursorY++;
                            }
                        }
                    }
                }
            } else if (dy !== 0) {
                const ny = cursorY + dy;
                if (ny >= 0 && ny < ICHIGO_ROWS) {
                    cursorY = ny;
                    if (insertMode && screenBuffer[cursorY][cursorX] === 0x00) {
                        while (cursorX > 0 && screenBuffer[cursorY][cursorX - 1] === 0x00) {
                            cursorX--;
                        }
                    }
                }
            }
            updateCursor();
        }

        function setCursor(x, y) {
            cursorX = Math.max(0, Math.min(ICHIGO_COLS - 1, x));
            cursorY = Math.max(0, Math.min(ICHIGO_ROWS - 1, y));
            updateCursor();
        }

        function updateCursor() {
            if (!cells.length) return;
            // O(1): .cursorは常にlastCursorCellElの1セルのみが持つため全走査は不要
            // (迷路ゲーム等の毎ループLC出力でLOCATEストリームが流れると全走査が動作を重くする)
            const prevCell = lastCursorCellEl;
            if (prevCell) {
                prevCell.classList.remove("cursor");
            }
            if (cursorSuppressed && Date.now() - lastSerialActivity > CURSOR_SUPPRESS_MS) {
                cursorSuppressed = false;
            }
            lastCursorCellEl = null;
            if (cursorVisible && !cursorSuppressed) {
                lastCursorCellEl = cells[cursorY][cursorX];
                lastCursorCellEl.classList.add("cursor");
            }
            // パターン描画セルはカーソルの有無で色が反転するため再描画する
            if (prevCell && prevCell !== lastCursorCellEl) {
                rerenderCellEl(prevCell);
            }
            if (lastCursorCellEl) {
                rerenderCellEl(lastCursorCellEl);
            }
        }

        function rerenderCellEl(cell) {
            // O(1): セル生成時に保持した座標で直接再描画(グリッド再構築後の無効セルは無視)
            if (cell && cell._tx !== undefined && cell._ty !== undefined &&
                cell._ty >= 0 && cell._ty < ICHIGO_ROWS &&
                cell._tx >= 0 && cell._tx < ICHIGO_COLS &&
                cells[cell._ty][cell._tx] === cell) {
                renderCell(cell._tx, cell._ty);
            }
        }

        function startCursorBlink() {
            if (cursorTimer) clearInterval(cursorTimer);
            cursorTimer = setInterval(function() {
                cursorVisible = !cursorVisible;
                updateCursor();
            }, 530);
        }

        function clearAfterCursor() {
            // 0x0C 書式送り: カーソル位置以降を削除 (firmware screen.h)
            for (let y = cursorY; y < ICHIGO_ROWS; y++) {
                for (let x = 0; x < ICHIGO_COLS; x++) {
                    if (y === cursorY && x < cursorX) continue;
                    screenBuffer[y][x] = 0x00;
                }
            }
            renderAll();
        }

        function cursorHomeLine() {
            // 0x12 home: 空白セルを左へ走査し、その直後へ移動 (firmware screen.h)
            let now = cursorY * ICHIGO_COLS + cursorX;
            while (now > 0) {
                now--;
                if (screenBuffer[(now / ICHIGO_COLS) | 0][now % ICHIGO_COLS] === 0x00) {
                    now++;
                    break;
                }
            }
            setCursor(now % ICHIGO_COLS, (now / ICHIGO_COLS) | 0);
        }

        function cursorEndLine() {
            // 0x17 end: 空白セルを右へ走査し、その手前へ移動 (firmware screen.h)
            let now = cursorY * ICHIGO_COLS + cursorX;
            const last = ICHIGO_COLS * ICHIGO_ROWS - 1;
            while (now < last) {
                if (screenBuffer[(now / ICHIGO_COLS) | 0][now % ICHIGO_COLS] === 0x00) break;
                now++;
            }
            setCursor(now % ICHIGO_COLS, (now / ICHIGO_COLS) | 0);
        }

        function deleteCurrentLine() {
            // 0x18 行削除: 現在の文字列の右端まで求め、そこから空白まで左へ消す (firmware screen.h)
            let now = cursorY * ICHIGO_COLS + cursorX;
            let cxlast = now;
            for (;;) {
                if (screenBuffer[(cxlast / ICHIGO_COLS) | 0][cxlast % ICHIGO_COLS] === 0x00) break;
                cxlast++;
                if (cxlast === ICHIGO_COLS * ICHIGO_ROWS) break;
            }
            for (now = cxlast - 1; now >= 0; now--) {
                if (screenBuffer[(now / ICHIGO_COLS) | 0][now % ICHIGO_COLS] === 0x00) break;
                screenBuffer[(now / ICHIGO_COLS) | 0][now % ICHIGO_COLS] = 0x00;
            }
            now++;
            setCursor(now % ICHIGO_COLS, (now / ICHIGO_COLS) | 0);
            renderAll();
        }

        function processByte(b) {
            cursorSuppressed = true;
            lastSerialActivity = Date.now();
            if (parseState === 2) {
                if (b < 0x20) { // SCROLL 0x15+dir (0:up 1:right 2:down 3:left / 28:left 29:right 30:up 31:down)
                    if (b <= 3) {
                        scrollScreen([0x1E, 0x1D, 0x1F, 0x1C][b]);
                    } else if (b >= 0x1C) {
                        scrollScreen(b);
                    }
                    parseState = 0;
                    return;
                }
                locateRawX = b;
                parseState = 3;
                return;
            }
            if (parseState === 3) {
                if (locateRawX >= 0x20 && b >= 0x20) {
                    const lx = locateRawX - 0x20;
                    const ly = b - 0x20;
                    if (lx === cursorX && ly === cursorY) {
                        cursorSuppressed = false; // 同一位置へのLOCATE連送はカーソル表示要求(実機のLC x,y,1)
                    }
                    setCursor(lx, ly);
                }
                parseState = 0;
                return;
            }

            switch (b) {
                case 0x08: // バックスペース
                    backspaceLocal();
                    break;
                case 0x09: // TAB = 空白2つ (firmware 1.4b07)
                    putChar(0x20);
                    putChar(0x20);
                    break;
                case 0x0A: // 改行
                    lineFeed();
                    break;
                case 0x0C: // 書式送り: カーソル位置以降削除(CLSは0x13+0x0Cでhome+全消去になる)
                    clearAfterCursor();
                    break;
                case 0x0E: // シフト+スペース: 挿入で空白+左移動(実機は挿入モードを強制)
                    insertChar(0x20);
                    moveCursor(-1, 0);
                    break;
                case 0x10: // 行分割
                    splitLineLocal();
                    break;
                case 0x11: // 上書き <-> 挿入モード
                    insertMode = !insertMode;
                    break;
                case 0x12: // home
                    cursorHomeLine();
                    break;
                case 0x13: // page up: カーソル(0,0)
                    setCursor(0, 0);
                    break;
                case 0x14: // page down
                    setCursor(0, ICHIGO_ROWS - 1);
                    break;
                case 0x15: // LOCATE or SCROLL
                    parseState = 2;
                    break;
                case 0x17: // end
                    cursorEndLine();
                    break;
                case 0x18: // 行削除
                    deleteCurrentLine();
                    break;
                case 0x7F: // 削除(カーソル位置の文字を消す)
                    deleteLocal();
                    break;
                case 0x1C:
                    moveCursor(-1, 0);
                    break;
                case 0x1D:
                    moveCursor(1, 0);
                    break;
                case 0x1E:
                    moveCursor(0, -1);
                    break;
                case 0x1F:
                    moveCursor(0, 1);
                    break;
                default:
                    // 実機screen_putcの既定分岐: そのままVRAMへ書き込む
                    // (0x01-0x07などのコードもキャラクタパターンとして表示される)
                    // 0x00は実機VRAM差分の「空セル」(BS/削除/CHR$(0)後の消去)を伝える
                    if (b === 0x00 || (b <= 0x07) || b === 0x0B || b === 0x16 || (b >= 0x19 && b <= 0x1B) || b >= 0x20) {
                        putChar(b);
                    }
                    // 0x0D/0x0F は実機で表示変更なし
                    break;
            }
        }

        function writeLocalString(str) {
            for (let i = 0; i < str.length; i++) {
                processByte(str.charCodeAt(i));
            }
        }

        function handleKeyDown(e) {
            // 変換中(候補操作)のみ無視。"Process"化されたキーも物理コードで処理する
            if (e.isComposing) return;
            inputGeneration++;
            if (operationBusy() && e.key !== "F7") {
                e.preventDefault();
                return;
            }
            cursorSuppressed = false;

            // 矢印はe.code(物理キー)で判定: IME有効時や変換直後でも動作し、
            // keyup取り逃し防止のため押下中のOSオートリピートkeydownごとに時刻を更新
            const arrow = ARROW_CODE_DATA[e.code || ""];
            if (arrow) {
                e.preventDefault();
                keyHoldLast[e.code] = Date.now();
                if (!keyHoldFlg[e.code]) {
                    keyHoldFlg[e.code] = true;
                    const dx = arrow.dx, dy = arrow.dy;
                    startKeyRepeat(e.code, arrow.code, function() { moveCursor(dx, dy); });
                }
                return;
            }

            if (e.key.length === 1 && !e.ctrlKey && !e.altKey && !e.metaKey) {
                if (e.key !== " ") {
                    // 通常文字はkeydownでは処理しない(IMEの変換開始を妨げないため)。
                    // beforeinput(insertText)で送信する
                    return;
                }
                // スペースはBTN(32)対応のためkeydownで処理(変換を開始しないキーなので安全)
                e.preventDefault();
                if (e.shiftKey) {
                    // シフト+スペース(0x0E): 実機は強制挿入で空白+左移動
                    if (isOpen) writeToPort("\x0e");
                    if (localEchoOn()) {
                        insertChar(0x20);
                        moveCursor(-1, 0);
                    }
                    return;
                }
                keyHoldLast[" "] = Date.now();
                if (keyHoldFlg[" "]) return;
                keyHoldFlg[" "] = true;
                startKeyRepeat(" ", " ", function() {
                    if (localEchoOn()) localEchoChar(32);
                });
                return;
            }

            switch (e.key) {
                case "Enter":
                    e.preventDefault();
                    if (e.shiftKey) {
                        // シフト+Enter(0x10): 行分割(複数行コマンド入力)
                        if (localEchoOn()) splitLineLocal();
                        if (isOpen) writeToPort("\x10");
                        return;
                    }
                    if (localEchoOn()) lineFeed();
                    if (isOpen) {
                        const crlf = document.getElementById("crlfONBOX").checked ? "\r\n" : "\n";
                        writeToPort(crlf);
                    }
                    break;
                case "Backspace":
                    e.preventDefault();
                    if (localEchoOn()) backspaceLocal();
                    if (isOpen) writeToPort("\x08");
                    break;
                case "Delete":
                    e.preventDefault();
                    if (localEchoOn()) deleteLocal();
                    if (isOpen) writeToPort("\x7f");
                    break;
                case "F1":
                    e.preventDefault();
                    sendCmd("CLS");
                    break;
                case "F2":
                    e.preventDefault();
                    sendCmd("LOAD");
                    break;
                case "F3":
                    e.preventDefault();
                    sendCmd("SAVE");
                    break;
                case "F4":
                    e.preventDefault();
                    sendCmd("LIST");
                    break;
                case "F5":
                    e.preventDefault();
                    sendCmd("RUN");
                    break;
                case "F6":
                    e.preventDefault();
                    sendCmd("FILES");
                    break;
                case "F7":
                    e.preventDefault();
                    sendReset();
                    break;
                case "Tab":
                    e.preventDefault();
                    if (localEchoOn()) {
                        localEchoChar(0x20);
                        localEchoChar(0x20);
                    }
                    if (isOpen) writeToPort("\x09");
                    break;
                case "Home":
                    e.preventDefault();
                    cursorHomeLine();
                    if (isOpen) writeToPort("\x12");
                    break;
                case "End":
                    e.preventDefault();
                    cursorEndLine();
                    if (isOpen) writeToPort("\x17");
                    break;
                case "PageUp":
                    e.preventDefault();
                    setCursor(0, 0);
                    if (isOpen) writeToPort("\x13");
                    break;
                case "PageDown":
                    e.preventDefault();
                    setCursor(0, ICHIGO_ROWS - 1);
                    if (isOpen) writeToPort("\x14");
                    break;
                case "Insert":
                    e.preventDefault();
                    // 実機(0x11)と同じモード切替をローカルも追従させる(カーソル移動規則で参照するため)
                    insertMode = !insertMode;
                    if (isOpen) writeToPort("\x11");
                    break;
                case "Escape":
                    e.preventDefault();
                    if (isOpen) writeToPort("\x1b");
                    break;
                default:
                    break;
            }
        }

        function handleKeyUp(e) {
            // 矢印/スペースは物理キーコード(e.code)基準で解放する
            // (IMEにkeyを"Process"化されても取り逃がさない。未押下ならno-opで安全)
            const code = e.code || "";
            if (code === "ArrowLeft" || code === "ArrowRight" || code === "ArrowUp" || code === "ArrowDown") {
                stopKeyRepeat(code);
                return;
            }
            if (code === "Space") {
                stopKeyRepeat(" ");
                return;
            }
            if (e.isComposing || e.key === "Process") return;
            const key = e.key === "\u3000" ? " " : e.key;
            if (KEY_SEND_TOGGLE[key]) {
                stopKeyRepeat(key);
            }
        }

        function releaseAllKeys() {
            for (const key of Object.keys(keyHoldFlg)) {
                stopKeyRepeat(key);
            }
        }

        function convertHalfKana(str) {
            let out = "";
            for (let i = 0; i < str.length; i++) {
                const c = str.charCodeAt(i);
                if (c >= 0xFF61 && c <= 0xFF9F) {
                    out += String.fromCharCode(c - 0xFEC0);
                } else {
                    out += str.charAt(i);
                }
            }
            return out;
        }

        function convertFullWidth(str) {
            let out = "";
            for (let i = 0; i < str.length; i++) {
                const c = str.charCodeAt(i);
                if (c >= 0xFF01 && c <= 0xFF5E) {
                    out += String.fromCharCode(c - 0xFEE0);
                } else if (c === 0x3000) {
                    out += " ";
                } else {
                    out += str.charAt(i);
                }
            }
            return out;
        }

        function convertKana(str) {
            let out = "";
            for (let i = 0; i < str.length; i++) {
                const c = str.charCodeAt(i);
                if (KANA_HALF_TABLE[c]) {
                    out += KANA_HALF_TABLE[c];
                } else {
                    out += str.charAt(i);
                }
            }
            return out;
        }

        function localEchoOn() {
            const box = document.getElementById("localEchoBOX");
            return !!(box && box.checked);
        }

        function localEchoChar(code) {
            if (insertMode) {
                insertChar(code);
            } else {
                putChar(code);
            }
        }

        function normalizeInputText(text) {
            text = convertFullWidth(text);
            text = convertHalfKana(text);
            text = convertKana(text);
            const lowerBox = document.getElementById("lowerONBOX");
            if (lowerBox && lowerBox.checked) {
                text = text.toUpperCase();
            }
            return text;
        }

        function cancelPendingInput() {
            inputGeneration++;
            inputSendChain = inputSendChain.catch(function() {});
        }

        function queueText(text, source) {
            if (!text || !isOpen || operationBusy()) return;
            const gen = inputGeneration;
            const now = Date.now();
            if (lastQueuedInput.gen === gen && lastQueuedInput.text === text &&
                lastQueuedInput.source !== source && now - lastQueuedInput.at < 300) {
                return;
            }
            lastQueuedInput = { text: text, gen: gen, at: now, source: source };
            inputSendChain = inputSendChain.then(function() {
                if (gen !== inputGeneration || !isOpen || operationBusy()) return;
                return sendInputText(text, gen);
            }).catch(function(e) {
                console.error("input send error", e);
            });
        }

        // IME確定テキストをIchigoJamへ送信する
        function handleCompositionEnd(e) {
            const text = e.data || "";
            cleanTerminalDom();
            if (!text || !isOpen) return;
            queueText(text, "ime");
        }

        // IMEの確定文字列が行グリッド以外のノードとして混入した場合に除去する
        function cleanTerminalDom() {
            const terminal = document.getElementById("terminal");
            for (let i = terminal.childNodes.length - 1; i >= 0; i--) {
                const n = terminal.childNodes[i];
                if (n.nodeType === 3 || (n.nodeType === 1 && n.className !== "term-row")) {
                    terminal.removeChild(n);
                }
            }
        }

        // キー入力/IME確定テキストを変換して送信する(複数文字は詰まり防止のためペース送信)
        async function sendInputText(text, gen) {
            text = normalizeInputText(text);
            if (!text) return;
            const current = session;
            for (let i = 0; i < text.length; i++) {
                if (!isOpen || current !== session) return;
                if (gen !== undefined && gen !== inputGeneration) return;
                const ch = text.charAt(i);
                const code = ch.charCodeAt(0);
                if (code > 0xFF) {
                    console.warn("unsupported char skipped:", ch, code);
                    continue;
                }
                if (localEchoOn()) {
                    localEchoChar(code);
                }
                const ok = await writeToPort(ch);
                if (!ok) return;
                if (text.length > 1 && i < text.length - 1) {
                    await sleep(30);
                }
            }
        }

        // 受信が静穏(quietMs以上変化なし)になるのを待つ。timeoutMsで打ち切る
        async function waitSerialQuiet(quietMs, timeoutMs, shouldAbort) {
            const poll = 100;
            let lastCount = rxByteCount;
            let quiet = 0;
            const quietPolls = Math.max(1, Math.round(quietMs / poll));
            const maxPolls = Math.max(1, Math.round(timeoutMs / poll));
            for (let t = 0; t < maxPolls; t++) {
                await sleep(poll);
                if (shouldAbort && shouldAbort()) return false;
                const c = rxByteCount;
                if (c === lastCount) {
                    quiet++;
                    if (quiet >= quietPolls) return true;
                } else {
                    quiet = 0;
                    lastCount = c;
                }
            }
            return false;
        }

        // 受信ログ(HEX)関係
        function formatRxLogLine(offset, chunk) {
            let hex = "";
            let ascii = "";
            for (let i = 0; i < chunk.length; i++) {
                const b = chunk[i];
                hex += (b < 16 ? "0" : "") + b.toString(16) + " ";
                if (i === 7) hex += " ";
                const c = (b >= 0x20 && b < 0x7f) ? String.fromCharCode(b) : ".";
                ascii += c;
            }
            while (hex.length < 50) hex += " ";
            const off = ("0000" + offset.toString(16)).slice(-4);
            return off + ": " + hex + " |" + ascii + "|";
        }

        function logReceive(bytes) {
            const box = document.getElementById("rxLogBOX");
            if (!box || !box.checked || !bytes || bytes.length === 0) return;
            let offset = rxLogOffset;
            while (bytes.length > 0) {
                const take = Math.min(16, bytes.length);
                const chunk = bytes.slice(0, take);
                bytes = bytes.slice(take);
                rxLogLines.push(formatRxLogLine(offset, chunk));
                offset = (offset + take) & 0xFFFF;
            }
            if (rxLogLines.length > RX_LOG_MAX_LINES) {
                rxLogLines = rxLogLines.slice(-RX_LOG_MAX_LINES);
            }
            scheduleRxLogRender();
        }

        function scheduleRxLogRender() {
            if (rxLogRenderScheduled) return;
            rxLogRenderScheduled = true;
            const raf = window.requestAnimationFrame
                ? window.requestAnimationFrame.bind(window)
                : function(fn) { setTimeout(fn, 16); };
            raf(function() {
                rxLogRenderScheduled = false;
                const el = document.getElementById("rxLog");
                if (!el) return;
                el.textContent = rxLogLines.length ? rxLogLines.join("\n") : "";
                el.scrollTop = el.scrollHeight;
            });
        }

        function clearRxLog() {
            rxLogLines = [];
            rxLogOffset = 0;
            const el = document.getElementById("rxLog");
            if (el) el.textContent = "";
        }

        function operationBusy() {
            return listFetching || pcgFetching || uploadBusy;
        }

        function prepareOperation() {
            cancelPendingInput();
            releaseAllKeys();
        }

        function resetSessionState() {
            opToken++;
            listRunId++;
            pcgRunId++;
            uploadRunId++;
            listFetching = false;
            pcgFetching = false;
            uploadBusy = false;
            uploadCancel = true;
            pcgCapture = null;
            cancelPendingInput();
            lastQueuedInput = { text: "", gen: -1, at: 0, source: "" };
            parseState = 0;
            locateRawX = 0;
            commaBuffer = "";
            rxByteCount = 0;
            cursorSuppressed = false;
            insertMode = true;
            releaseAllKeys();
            updateOperationControls(isOpen);
        }

        // ==== WebSocket接続(ESP32 Webサーバー) ====
        // ESP32本体: HTTP 80 / WebSocket 81。開発用devserver等(80以外のポート)は同一ポートを使う
        function wsUrl() {
            const proto = location.protocol === "https:" ? "wss:" : "ws:";
            const host = location.hostname || "192.168.4.1";
            let port = location.port;
            if (port === "" && location.protocol === "http:") port = "81";
            return proto + "//" + host + (port ? ":" + port : "") + "/ws";
        }

        function createSession(socket) {
            const s = {
                ws: socket,
                cancelled: false,
                finished: false,
                stopReason: "",
                writeChain: Promise.resolve(),
                done: null,
                resolveDone: null
            };
            s.done = new Promise(function(resolve) {
                s.resolveDone = resolve;
            });
            return s;
        }

        function scheduleReconnect() {
            if (!wsAutoRetry || wsRetryTimer) return;
            wsRetryTimer = setTimeout(function() {
                wsRetryTimer = null;
                if (!isOpen && !session) connectWS();
            }, 2000);
        }

        function connectWS() {
            if (isOpen || session) return;
            wsAutoRetry = true;
            if (wsRetryTimer) {
                clearTimeout(wsRetryTimer);
                wsRetryTimer = null;
            }
            let socket;
            try {
                socket = new WebSocket(wsUrl());
            } catch (err) {
                console.error("WebSocket作成失敗", err);
                document.getElementById("status").textContent = "ESP32へ接続できません";
                scheduleReconnect();
                return;
            }
            socket.binaryType = "arraybuffer";
            const s = createSession(socket);
            session = s;
            setControlsEnabled(false);
            document.getElementById("status").textContent = "ESP32へ接続中...";

            socket.onopen = function() {
                if (session !== s || s.cancelled) {
                    try { socket.close(); } catch (e) {}
                    return;
                }
                isOpen = true;
                resetSessionState();
                setControlsEnabled(true);
                document.getElementById("terminal").focus();
                document.getElementById("status").textContent = "ESP32に接続しました";
                setTimeout(function() {
                    if (session === s && isOpen) {
                        sendReset();
                        document.getElementById("status").textContent = "ESP32に接続しました";
                    }
                }, 200);
            };
            socket.onmessage = function(ev) {
                if (session !== s || s.cancelled) return;
                if (!(ev.data instanceof ArrayBuffer)) return;
                const value = new Uint8Array(ev.data);
                if (value.length > 0) {
                    handleReceivedBytes(s, value, rxTextDecoder);
                }
            };
            socket.onerror = function() {
                // 詳細はoncloseで処理する
            };
            socket.onclose = function(ev) {
                if (!s.stopReason) {
                    s.stopReason = ev.code === 1000 ? "closed" : "ws-disconnected";
                }
                finishSession(s, s.stopReason);
            };
        }

        function finishSession(s, reason) {
            if (!s || s.finished) return;
            s.finished = true;
            s.cancelled = true;
            const current = session === s;
            if (current) {
                isOpen = false;
                setControlsEnabled(false);
            }
            if (s.ws) {
                try { s.ws.close(); } catch (e) {}
                s.ws = null;
            }
            if (s.resolveDone) {
                const resolve = s.resolveDone;
                s.resolveDone = null;
                resolve();
            }
            if (current) {
                session = null;
                resetSessionState();
                document.getElementById("status").textContent =
                    reason === "closed" ? "切断しました" : "ESP32との接続が切れました";
                scheduleReconnect();
            }
        }

        function disconnectWS() {
            wsAutoRetry = false;
            if (wsRetryTimer) {
                clearTimeout(wsRetryTimer);
                wsRetryTimer = null;
            }
            const s = session;
            if (!s) {
                isOpen = false;
                setControlsEnabled(false);
                document.getElementById("status").textContent = "切断しました";
                return;
            }
            if (!s.stopReason) s.stopReason = "closed";
            s.cancelled = true;
            isOpen = false;
            setControlsEnabled(false);
            if (s.ws) {
                try { s.ws.close(1000); } catch (e) {}
            }
            finishSession(s, s.stopReason);
        }

        function setControlsEnabled(connected) {
            document.getElementById("connectBTN").disabled = connected;
            document.getElementById("closeBTN").disabled = !connected;
            document.getElementById("connectedBOX").checked = connected;
            updateOperationControls(connected);
        }

        function updateOperationControls(connected) {
            const busy = operationBusy();
            const ids = ["escBTN", "clsBTN", "loadBTN", "saveBTN", "listBTN", "runBTN",
                "filesBTN", "pcgBTN", "pcgRunBTN", "selfile", "downloadBTN"];
            ids.forEach(function(id) {
                const el = document.getElementById(id);
                if (el) el.disabled = !connected || busy;
            });
            const rstBTN = document.getElementById("rstBTN");
            if (rstBTN) rstBTN.disabled = !connected;
            const uploadBTN = document.getElementById("uploadBTN");
            if (uploadBTN) {
                uploadBTN.textContent = uploadBusy ? "停止" : "送信";
                uploadBTN.disabled = !connected || (!uploadBusy && (busy || uploadData === null));
            }
            const copyBTN = document.getElementById("copyBTN");
            if (copyBTN) copyBTN.disabled = false;
            const pcgClearBTN = document.getElementById("pcgClearBTN");
            if (pcgClearBTN) pcgClearBTN.disabled = false;
        }

        function handleReceivedBytes(s, value, textDecoder) {
            if (s.cancelled) return;
            rxByteCount += value.length;
            if (pcgCapture && pcgCapture.runId === pcgRunId) {
                const buf = pcgCapture.buf;
                for (let i = 0; i < value.length; i++) {
                    if (buf.length < PCG_CAPTURE_MAX) {
                        buf.push(value[i]);
                    } else {
                        pcgCapture.overflow = true;
                        break;
                    }
                }
            }
            logReceive(value);
            if (document.getElementById("commaModeBOX").checked) {
                commaBuffer += textDecoder.decode(value);
                if (commaBuffer.length > COMMA_BUFFER_MAX) {
                    commaBuffer = commaBuffer.slice(-COMMA_BUFFER_MAX);
                }
                const parts = commaBuffer.split(",");
                commaBuffer = parts.pop();
                for (let i = 0; i < parts.length; i++) {
                    const code = Number(parts[i]);
                    if (!isNaN(code)) processByte(code & 0xFF);
                }
            } else {
                for (let i = 0; i < value.length; i++) {
                    processByte(value[i]);
                }
            }
        }

        function writeToPort(msg) {
            const s = session;
            if (!isOpen || !s || !s.ws || s.ws.readyState !== 1) {
                console.warn("writeToPort skipped: not open");
                return Promise.resolve(false);
            }
            msg = convertFullWidth(msg);
            msg = convertHalfKana(msg);
            msg = convertKana(msg);
            const out = [];
            for (let i = 0; i < msg.length; i++) {
                const c = msg.charCodeAt(i);
                if (c > 0xFF) {
                    console.warn("unsupported char skipped:", msg.charAt(i), c);
                    continue;
                }
                out.push(c);
            }
            if (out.length === 0) return Promise.resolve(true);
            const block = new Uint8Array(out);
            const pending = s.writeChain.then(function() {
                if (!isOpen || s !== session || !s.ws || s.ws.readyState !== 1) return false;
                try {
                    s.ws.send(block);
                    return true;
                } catch (e) {
                    console.error("write error", e);
                    return false;
                }
            });
            s.writeChain = pending.catch(function() { return false; });
            return pending;
        }

        function sendCmd(cmd) {
            if (!isOpen) return;
            const data = "\x18" + cmd + "\r\n";
            writeToPort(data);
            document.getElementById("terminal").focus();
        }

        function sendEsc() {
            if (!isOpen) return;
            writeToPort("\x1b");
            document.getElementById("terminal").focus();
        }

        function sendReset() {
            if (!isOpen) return;
            resetSessionState();
            applyVideoMode(1, false);
            clearPcg(true);
            clearScreen();
            writeToPort("\x18RESET\r\n");
            document.getElementById("status").textContent = "リセットしました";
            document.getElementById("terminal").focus();
        }

        async function handlePaste(e) {
            e.preventDefault();
            e.stopImmediatePropagation();
            if (!isOpen) {
                alert("先にIchigoJamを接続してください");
                return;
            }
            if (operationBusy()) return;
            const text = (e.clipboardData || window.clipboardData).getData("text");
            if (!text) return;
            prepareOperation();
            await sendTextWithDelay(text);
            document.getElementById("terminal").focus();
        }

        const SEND_SPEEDS = {
            normal: { char: 30, line: 200 },
            fast: { char: 10, line: 100 },
            fastest: { char: 0, line: 50 }
        };

        function getSendSpeed() {
            const sel = document.getElementById("speedSEL");
            return SEND_SPEEDS[sel && sel.value] || SEND_SPEEDS.normal;
        }

        async function sendTextWithDelay(text, opts) {
            opts = opts || {};
            const current = session;
            const crlf = document.getElementById("crlfONBOX").checked ? "\r\n" : "\n";
            const speed = getSendSpeed();
            text = normalizeInputText(text);
            const lines = text.replace(/\r\n/g, "\n").replace(/\r/g, "\n").split("\n");
            const aborted = function() {
                return !isOpen || current !== session || (opts.shouldAbort && opts.shouldAbort());
            };
            for (let i = 0; i < lines.length; i++) {
                const line = lines[i];
                if (line === "" && i === lines.length - 1) continue;
                if (aborted()) return false;
                for (let j = 0; j < line.length; j++) {
                    const ch = line[j];
                    if (aborted()) return false;
                    if (ch.charCodeAt(0) > 0xFF) continue;
                    if (localEchoOn()) localEchoChar(ch.charCodeAt(0));
                    const ok = await writeToPort(ch);
                    if (!ok || aborted()) return false;
                    if (speed.char > 0) await sleep(speed.char);
                }
                if (aborted()) return false;
                if (localEchoOn()) lineFeed();
                const ok = await writeToPort(crlf);
                if (!ok) return false;
                await sleep(speed.line);
            }
            return true;
        }

        function copyChar(code) {
            if (code === 0x00 || code === 0xA0) return " ";
            if (code >= 0x20 && code <= 0x7E) return String.fromCharCode(code);
            if (code >= 0xA1 && code <= 0xDF) return String.fromCharCode(code + 0xFEC0);
            return "?";
        }

        async function copyScreen() {
            try {
                let text = "";
                for (let y = 0; y < ICHIGO_ROWS; y++) {
                    let line = "";
                    for (let x = 0; x < ICHIGO_COLS; x++) {
                        line += copyChar(screenBuffer[y][x]);
                    }
                    text += line.replace(/ +$/, "") + "\n";
                }
                await navigator.clipboard.writeText(text);
                document.getElementById("status").textContent = "画面をクリップボードにコピーしました";
            } catch (e) {
                console.error("copy failed", e);
                document.getElementById("status").textContent = "コピーに失敗しました: " + e.message;
            }
        }

        function getBasicListText() {
            let text = "";
            let currentLine = "";
            let prevLineFull = false;
            for (let y = 0; y < ICHIGO_ROWS; y++) {
                let line = "";
                for (let x = 0; x < ICHIGO_COLS; x++) {
                    const c = screenBuffer[y][x];
                    if (c === 0x00) break;
                    line += decodeChar(c);
                }
                const thisLineFull = screenBuffer[y][ICHIGO_COLS - 1] !== 0x00;
                if (line.length === 0) {
                    if (currentLine) {
                        text += currentLine + "\n";
                        currentLine = "";
                    }
                    prevLineFull = false;
                    continue;
                }
                const m = line.match(/^(\d{1,5})\s/);
                if (m) {
                    const lineNo = parseInt(m[1], 10);
                    if (lineNo >= 1 && lineNo <= 65535) {
                        if (currentLine) text += currentLine + "\n";
                        currentLine = line;
                        prevLineFull = thisLineFull;
                        continue;
                    }
                }
                if (currentLine && prevLineFull) {
                    currentLine += line;
                }
                prevLineFull = thisLineFull;
            }
            if (currentLine) text += currentLine + "\n";
            return text;
        }

        async function downloadList() {
            if (!isOpen) {
                alert("先にIchigoJamを接続してください");
                return;
            }
            if (operationBusy()) return;
            prepareOperation();
            const runId = ++listRunId;
            const startOp = opToken;
            const current = session;
            const aborted = function() {
                return runId !== listRunId || startOp !== opToken || current !== session || !isOpen;
            };
            listFetching = true;
            updateOperationControls(isOpen);
            try {
                document.getElementById("terminal").focus();
                document.getElementById("status").textContent = "LIST を取得中...";
                const startCount = rxByteCount;
                if (!await writeToPort("\x18LIST\r\n")) {
                    document.getElementById("status").textContent = "LIST の送信に失敗しました";
                    return;
                }
                // 実機のLISTは1画面ごとに約0.67秒(IJB_WAIT)停止して自動継続する。
                // 350ms間隔で画面を解析して行番号単位でマージし、受信静穏で完了判定する
                const merged = {};
                let lastCount = startCount;
                let quiet = 0;
                for (let t = 0; t < 200; t++) {
                    await sleep(350);
                    if (aborted()) return;
                    const parsed = getBasicListText();
                    const lines = parsed.length ? parsed.split("\n") : [];
                    for (let i = 0; i < lines.length; i++) {
                        const m = lines[i].match(/^(\d{1,5})\s/);
                        if (!m) continue;
                        const no = m[1];
                        // 同じ行は長い方(書きかけでない完全形)を優先して保持
                        if (!merged[no] || merged[no].length < lines[i].length) {
                            merged[no] = lines[i];
                        }
                    }
                    const c = rxByteCount;
                    if (c === lastCount) {
                        quiet++;
                        if (c > startCount && quiet >= 3) break; // 約1秒の静穏で完了
                        if (c === startCount && quiet >= 14) break; // 5秒無応答で断念
                    } else {
                        quiet = 0;
                        lastCount = c;
                    }
                }
                if (aborted()) return;
                const nos = Object.keys(merged).map(Number).sort(function(a, b) { return a - b; });
                let text = "";
                for (let i = 0; i < nos.length; i++) {
                    text += merged[String(nos[i])] + "\n";
                }
                if (!text) {
                    alert("LIST 内容がありません");
                    document.getElementById("status").textContent = "LIST の取得に失敗しました";
                    return;
                }
                const blob = new Blob([text], { type: "text/plain" });
                const url = URL.createObjectURL(blob);
                const a = document.createElement("a");
                a.href = url;
                a.download = "ichigojam_list.bas";
                document.body.appendChild(a);
                a.click();
                document.body.removeChild(a);
                URL.revokeObjectURL(url);
                document.getElementById("status").textContent = "LIST をダウンロードしました (" + nos.length + " 行)";
            } finally {
                if (runId === listRunId) {
                    listFetching = false;
                    updateOperationControls(isOpen);
                }
            }
        }

        // PCG取込: 実機のPCG RAM(#700-#7FF、キャラクタ224-255)をPEEKダンプで取得し表示に反映する
        // 仕組み: 実機に直接コマンド「CLS:FOR I=0 TO 127:?PEEK(#700+I);",";:NEXT」を2回送り、
        // VRAM差分(LOCATE+数字列)を受信生バイトから抽出する。CLS(0x13 0x0C)マーカーで区切り、
        // 各区間の先頭128個ずつを採る(各区間末尾には次のコマンドエコーの数字が混入するため)
        async function fetchPcg() {
            if (!isOpen || operationBusy()) return;
            document.getElementById("terminal").focus();
            if (!window.confirm("実機のPCGパターン(#700-#7FF、キャラクタ224-255)を取り込みます。\n" +
                "RUN中は実行しないでください(画面が一時的に変化し、一覧が流れます)。\n" +
                "PCGを書き換えるプログラム実行後(ダイレクトモード)に使うと効果があります。よろしいですか?")) {
                return;
            }
            await fetchPcgCore();
        }

        async function fetchPcgCore() {
            if (!isOpen || pcgFetching || operationBusy()) return null;
            prepareOperation();
            const runId = ++pcgRunId;
            const startOp = opToken;
            const current = session;
            const capture = { runId: runId, buf: [], overflow: false };
            const aborted = function() {
                return runId !== pcgRunId || startOp !== opToken || current !== session || !isOpen;
            };
            pcgFetching = true;
            pcgCapture = capture;
            updateOperationControls(isOpen);
            document.getElementById("status").textContent = "PCG 取込中...";
            let captured = null;
            let keep = false;
            try {
                if (!await writeToPort("\x18")) return null; // 入力途中の行を掃除
                if (!await sendTextWithDelay('CLS:FOR I=0 TO 127:?PEEK(#700+I);",";:NEXT',
                    { shouldAbort: aborted })) return null;
                if (aborted()) return null;
                await waitSerialQuiet(1400, 20000, aborted);
                if (aborted()) return null;
                if (!await sendTextWithDelay('CLS:FOR I=0 TO 127:?PEEK(#700+128+I);",";:NEXT',
                    { shouldAbort: aborted })) return null;
                if (aborted()) return null;
                await waitSerialQuiet(1400, 20000, aborted);
                if (aborted()) return null;
                captured = capture.buf;
            } finally {
                keep = runId === pcgRunId && current === session;
                if (pcgCapture === capture) pcgCapture = null;
                if (keep) {
                    await writeToPort("\x18CLS\r\n"); // 画面を戻す
                    pcgFetching = false;
                    updateOperationControls(isOpen);
                }
            }
            if (!keep || aborted()) return null;
            const values = extractPcgValues(parsePcgSegments(captured || []));
            if (!values) {
                alert("PCGの取込に失敗しました(パターン値が揃いませんでした)");
                document.getElementById("status").textContent = "PCG 取込失敗";
                return null;
            }
            for (let i = 0; i < 256; i++) {
                ROM_PATTERN[224 * 8 + i] = values[i] & 0xFF;
            }
            patternImgCache = {};
            renderAll();
            document.getElementById("status").textContent = "PCG を取り込みました(キャラクタ224-255反映)";
            return values;
        }

        // PCG RUN: 実行中のプログラムを停止(ESC)し、PCGパターンを取り込んでからRUNし直す
        // IchigoTrek-4Kの反転数字(5行目のPOKE #7xxによるPCG書換+46行目のVRAM直接POKEで表示)のように、
        // PCGを書き換えるプログラムの表示を実機に合わせるための操作(RUN中は取込の直接コマンドを
        // 注入できないため、停止→取込→再実行の順で行う)
        async function runWithPcg() {
            if (!isOpen || operationBusy()) return;
            document.getElementById("terminal").focus();
            if (!window.confirm("実行中のプログラムを停止し(ESC)、PCGパターンを取り込んでからRUNし直します。\n" +
                "POKE #7xx でPCGを書き換えるプログラム(IchigoTrek-4Kの反転表示等)を\n" +
                "実機と同じ表示にする操作です。プログラムの実行状態は最初からになります。よろしいですか?")) {
                return;
            }
            prepareOperation();
            const current = session;
            const startOp = opToken;
            await writeToPort("\x1b"); // 停止(ダイレクトモードでは実機は無視する)
            await waitSerialQuiet(600, 3000, function() {
                return current !== session || startOp !== opToken || !isOpen;
            });
            if (current !== session || startOp !== opToken || !isOpen) return;
            const values = await fetchPcgCore();
            if (!values) return;
            await sleep(200);
            if (current !== session || startOp !== opToken || !isOpen) return;
            await writeToPort("\x18RUN\r\n");
            document.getElementById("terminal").focus();
        }

        // PCG取込で書き換えた表示パターンを起動時パターンに戻す(ローカル側のみ)
        function clearPcg(quiet) {
            for (let i = 0; i < 256; i++) {
                ROM_PATTERN[224 * 8 + i] = ROM_PATTERN_DEFAULT_PCG[i];
            }
            patternImgCache = {};
            renderAll();
            if (quiet !== true) {
                document.getElementById("status").textContent = "PCG 表示を起動時パターンに戻しました";
            }
        }

        // 受信生バイト列をCLS(0x13 0x0C)マーカーで区切り、各区間の数値列(PEEK値)を抽出する
        function parsePcgSegments(bytes) {
            const segments = [[]];
            let skip = 0; // LOCATE(0x15 x y)シーケンス読み飛ばし用
            let num = -1;
            for (let i = 0; i < bytes.length; i++) {
                const b = bytes[i];
                if (skip > 0) { skip--; continue; }
                if (b === 0x15) { skip = 2; num = -1; continue; }
                if (b === 0x13) {
                    if (i + 1 < bytes.length && bytes[i + 1] === 0x0C) {
                        segments.push([]); // CLSマーカー=区切り
                    }
                    num = -1;
                    continue;
                }
                if (b === 0x0C) { num = -1; continue; } // CLSマーカー2バイト目
                if (b >= 0x30 && b <= 0x39) { // 数字
                    num = num < 0 ? (b - 0x30) : num * 10 + (b - 0x30);
                    continue;
                }
                if (b === 0x2C) { // カンマ=数値確定
                    if (num >= 0) segments[segments.length - 1].push(num);
                    num = -1;
                    continue;
                }
                if (num >= 0) segments[segments.length - 1].push(num); // その他=区切り
                num = -1;
            }
            if (num >= 0) segments[segments.length - 1].push(num);
            return segments;
        }

        // 区間1=1本目のダンプ128個、区間2=2本目のダンプ128個を採って256バイトにする
        function extractPcgValues(segments) {
            const values = [];
            for (let s = 0; s < 2; s++) {
                const seg = segments && segments[s + 1];
                if (!seg || seg.length < 128) return null;
                for (let i = 0; i < 128; i++) {
                    const v = seg[i];
                    if (v < 0 || v > 255) return null;
                    values.push(v);
                }
            }
            return values.length === 256 ? values : null;
        }

        document.getElementById("selfile").addEventListener("change", function(evt) {
            const files = evt.target.files;
            if (!files || files.length === 0) return;
            const file = files[0];
            const fileReader = new FileReader();
            uploadData = null;
            uploadFileObj = file;
            updateOperationControls(isOpen);
            fileReader.onload = function() {
                try {
                    const encoding = document.getElementById("encodingSEL").value || "utf-8";
                    uploadData = new TextDecoder(encoding).decode(fileReader.result);
                    document.getElementById("status").textContent =
                        file.name + " を読み込みました (" + uploadData.length + " 文字)";
                } catch (e) {
                    uploadData = null;
                    console.error("file decode error", e);
                    alert("ファイルの読み込みに失敗しました: " + e.message);
                    document.getElementById("status").textContent = "ファイルの読み込みに失敗しました";
                }
                updateOperationControls(isOpen);
            };
            fileReader.onerror = function() {
                uploadData = null;
                alert("ファイルの読み込みに失敗しました");
                document.getElementById("status").textContent = "ファイルの読み込みに失敗しました";
                updateOperationControls(isOpen);
            };
            fileReader.readAsArrayBuffer(file);
        });

        async function uploadFile() {
            if (uploadBusy) {
                uploadCancel = true;
                document.getElementById("status").textContent = "アップロードを停止しています...";
                return;
            }
            if (!isOpen || uploadData === null || operationBusy()) return;
            prepareOperation();
            const runId = ++uploadRunId;
            const startOp = opToken;
            const current = session;
            const fileName = uploadFileObj ? uploadFileObj.name : "ファイル";
            uploadBusy = true;
            uploadCancel = false;
            updateOperationControls(isOpen);
            document.getElementById("status").textContent = fileName + " をアップロード中...";
            try {
                const ok = await sendTextWithDelay(uploadData, {
                    shouldAbort: function() {
                        return uploadCancel || runId !== uploadRunId ||
                            startOp !== opToken || current !== session;
                    }
                });
                if (ok) {
                    document.getElementById("status").textContent = fileName + " をアップロードしました";
                } else if (current === session && startOp === opToken) {
                    document.getElementById("status").textContent = "アップロードを中止しました";
                }
            } finally {
                if (runId === uploadRunId) {
                    uploadBusy = false;
                    updateOperationControls(isOpen);
                }
                document.getElementById("terminal").focus();
            }
        }

        function changeFont(value) {
            document.documentElement.style.setProperty("--term-font", value + ", monospace");
        }

        function applyCellSize() {
            const sel = document.getElementById("sizeSEL");
            const base = parseInt(sel && sel.value ? sel.value : "14", 10) || 14;
            document.documentElement.style.setProperty("--term-cell", (base * (bigMode ? 2 : 1)) + "px");
        }

        function applyVideoMode(mode, sendCommand) {
            mode = Number(mode);
            if (mode !== 1 && mode !== 2 && mode !== 3 && mode !== 4) mode = 1;
            const nextBig = mode >= 3;
            const nextInvert = mode === 2 || mode === 4;
            const sizeChanged = nextBig !== bigMode || ICHIGO_COLS !== (nextBig ? 16 : ICHIGO_COLS_FULL);
            bigMode = nextBig;
            invertMode = nextInvert;
            ICHIGO_COLS = nextBig ? 16 : ICHIGO_COLS_FULL;
            ICHIGO_ROWS = nextBig ? 12 : ICHIGO_ROWS_FULL;
            const bigBOX = document.getElementById("bigModeBOX");
            const invertBOX = document.getElementById("invertModeBOX");
            if (bigBOX) bigBOX.checked = bigMode;
            if (invertBOX) invertBOX.checked = invertMode;
            document.getElementById("terminal").style.filter = invertMode ? "invert(1)" : "";
            document.documentElement.style.setProperty("--term-cols", ICHIGO_COLS);
            document.documentElement.style.setProperty("--term-rows", ICHIGO_ROWS);
            applyCellSize();
            if (sizeChanged) {
                buildGrid();
                clearScreen();
            } else {
                renderAll();
                updateCursor();
            }
            if (sendCommand !== false && isOpen) {
                writeToPort("\x18VIDEO " + mode + "\r\n");
            }
        }

        function toggleBigMode(on, sendCommand) {
            applyVideoMode((on ? 3 : 1) + (invertMode ? 1 : 0), sendCommand);
        }

        function toggleInvertMode(on) {
            applyVideoMode((bigMode ? 3 : 1) + (on ? 1 : 0), true);
        }

        function changeSize(value) {
            applyCellSize();
        }

        function changeColor(value) {
            document.documentElement.style.setProperty("--term-fg", value);
            patternImgCache = {};
            renderAll();
        }

        function sleep(ms) {
            return new Promise(function(resolve) { setTimeout(resolve, ms); });
        }

        // ESP32本体の状態(Wi-Fiモード・IP・実機UART・WSクライアント数)を表示する
        async function pollEspStatus() {
            const el = document.getElementById("espStatus");
            if (!el) return;
            if (location.protocol === "file:") {
                el.textContent = "";
                return;
            }
            try {
                const resp = await fetch("api/status", { cache: "no-store" });
                if (!resp.ok) throw new Error("HTTP " + resp.status);
                const st = await resp.json();
                const parts = [];
                if (st.mode === "sta") {
                    parts.push("Wi-Fi STA " + (st.ssid || "") + (st.rssi !== undefined ? " (" + st.rssi + "dBm)" : ""));
                } else if (st.mode === "ap") {
                    parts.push("Wi-Fi AP " + (st.ssid || ""));
                } else {
                    parts.push("Wi-Fi 未接続");
                }
                if (st.ip) parts.push("IP " + st.ip);
                parts.push("UART " + (st.uart ? "OK" : "NG"));
                parts.push("WS " + (st.ws_clients !== undefined ? st.ws_clients : 0));
                el.textContent = "ESP32 — " + parts.join(" / ");
            } catch (e) {
                el.textContent = "";
            }
        }

        setInterval(function() {
            if (isOpen && session && session.ws && session.ws.readyState !== 1) {
                session.stopReason = "ws-disconnected";
                finishSession(session, "ws-disconnected");
            }
            // keyup取り逃しの自動解放: OSオートリピートは押下中もkeydownが継続して来るため、
            // 保持フラグが立ったまま一定時間keydownが無ければ実際には解放されている
            const now = Date.now();
            for (const key of Object.keys(keyHoldFlg)) {
                if (keyHoldFlg[key] && keyHoldLast[key] && now - keyHoldLast[key] > 1500) {
                    stopKeyRepeat(key);
                }
            }
        }, 500);
    </script>
</body>
</html>
)IJWEBPAGE";
static const size_t ICHIGOJAM_WEB_PAGE_LEN = sizeof(ICHIGOJAM_WEB_PAGE) - 1;
