"use strict";

// web/index.html を読み込み、ESP32スケッチから使う src/web_page.h を生成する
const fs = require("fs");
const path = require("path");

const ROOT = path.join(__dirname, "..");
const SRC = path.join(ROOT, "web", "index.html");
const DEST = path.join(ROOT, "src", "web_page.h");

const html = fs.readFileSync(SRC, "utf8");

let delim = "IJWEBPAGE";
while (html.indexOf(")" + delim + "\"") !== -1) {
    delim += "X";
}

const out = [
    "// Auto-generated from web/index.html by scripts/build_webpage.js",
    "// DO NOT EDIT MANUALLY",
    "#pragma once",
    "#include <Arduino.h>",
    "",
    "static const char ICHIGOJAM_WEB_PAGE[] PROGMEM = R\"" + delim + "(" + html + ")" + delim + "\";",
    "static const size_t ICHIGOJAM_WEB_PAGE_LEN = sizeof(ICHIGOJAM_WEB_PAGE) - 1;",
    ""
].join("\n");

fs.mkdirSync(path.dirname(DEST), { recursive: true });
fs.writeFileSync(DEST, out, "utf8");
console.log("generated " + path.relative(ROOT, DEST) + " (" + out.length + " bytes)");
