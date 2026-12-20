# IchigoJam TERM for ESP32

ESP32（C3 / C6）単体で動く IchigoJam の Web ターミナルです。ESP32 が Web サーバーと WebSocket サーバーを立て、UART で接続した IchigoJam 実機とブラウザを中継します。Wi-Fi の STA 接続と AP（オフライン）接続の両方に対応し、ネットワークがない環境でも AP 経由で使えます。

```
ブラウザ(PC/スマホ/タブレット)
   │  HTTP :80  (ターミナルHTML)
   │  WebSocket :81 (バイナリ双方向)
   ▼
ESP32 (ESP32-C3 / ESP32-C6, Arduino)
   │  Wi-Fi STA(家庭/社内LAN) または AP(IchigoJam-TERM-XXXX)
   │  UART1 115200 8N1
   ▼
IchigoJam 実機 (OUT → ESP32 RX, IN → ESP32 TX, GND 共通)
```

画面は 32×24 の IchigoJam フォント表示で、既存の `ichigojam-term`（Web Serial版）の機能をそのまま備えます。

- キー入力・F1〜F7 ボタン・BASIC ファイル送信・LIST 保存
- PCG 取込 / PCG RUN / PCG クリア
- ブラウザを開くと自動で ESP32 へ接続し、IchigoJam をリセットして起動
- 複数ブラウザからの接続に対応（受信は全クライアントへブロードキャスト、入力はそのまま実機へ送信）

## 必要環境

- Arduino IDE 2.x（または arduino-cli）
- ボードパッケージ **esp32 by Espressif Systems**
  - ESP32-C3: 2.x（2.0.17 で確認）/ 3.x（3.3.13 で確認）
  - ESP32-C6: **3.x 必須**（3.3.13 で確認）
- ライブラリ **WebSockets**（Markus Sattler / Links2004）2.7.x — Library Manager で「WebSockets」を検索して導入
- 実機: IchigoJam（UART 115200bps 対応）

## 配線（ESP32 と IchigoJam）

| ESP32-C3 | ESP32-C6 | IchigoJam 側 | 備考 |
|---|---|---|---|
| GPIO4 (RX) | GPIO16 (RX) | **OUT** | IchigoJam から送信される信号 |
| GPIO5 (TX) | GPIO17 (TX) | **IN** | IchigoJam が受信する信号 |
| GND | GND | GND | 必ず共通にする |
| — | — | 電源 | **ESP32 の 3V3 から IchigoJam へ給電しない**（別電源を推奨） |

- ロジックレベルは 3.3V のため直結できます。
- ピンを変えたい場合は、スケッチ冒頭の `PIN_IJ_RX` / `PIN_IJ_TX` を変更するか、ビルドフラグ `-DPIN_IJ_RX=... -DPIN_IJ_TX=...` を指定してください。
- ESP32-C3 の GPIO6〜11 はフラッシュ専用、GPIO18/19 は USB 用のため使っていません。
- ボーレートは 115200 固定です（`IJ_BAUD` で変更可）。

## ビルドと書き込み

1. この `ichigojam-term-esp32` フォルダを Arduino スケッチとして開く。
2. ボードを選択する。
   - ESP32-C3: `ESP32C3 Dev Module`
   - ESP32-C6: `ESP32C6 Dev Module`
3. ライブラリ **WebSockets** を導入する（Library Manager で検索してインストール）。
4. 書き込む。

ビルドがフラッシュ容量超過になる場合は、Arduino IDE の「Partition Scheme」で大きめのアプリ領域を選んでください（既定の 1.3MB でビルド確認済み: C3 約1.18MB / C6 約1.21MB）。

### web/index.html を変更したとき

HTML は `src/web_page.h` に埋め込まれます。変更後は再生成してください。

```bash
npm run build:web
```

## Wi-Fi の使い方

### 初回設定（AP モード）

1. ESP32 を起動すると、設定がない場合は AP **`IchigoJam-TERM-XXXX`**（XXXX は MAC 下 4 桁）が立ち上がります。パスワードは `ichigojam`。
2. PC またはスマホをこの AP に接続し、`http://192.168.4.1/` を開く（キャプティブポータルで自動的に開く場合もあります）。
3. 「Wi-Fi設定」(`http://192.168.4.1/wifi`) で自宅の SSID とパスワードを保存 → 自動で再起動。

### STA 接続後

- `http://<ESP32のIP>/` でターミナルが開きます。IP はルーターの管理画面か、AP モードの `/wifi` 画面、または下記の mDNS で確認できます。
- mDNS 対応環境では `http://ichigojam-term.local/` でもアクセス可能です。
- 保存した AP に接続できず 15 秒経過すると、自動的に AP モードへフォールバックします。実行中に STA が切断された場合も 15 秒後に AP が起動します（STA の再接続は継続）。
- ページを開くと自動で WebSocket 接続し、IchigoJam に RESET を送って起動します。切断時は約 2 秒後に自動再接続します。

> このサーバーは LAN 内利用を想定しています。インターネットからは公開しません。

## ファイル構成

```
ichigojam-term-esp32/
├── ichigojam-term-esp32.ino   # ESP32スケッチ (WiFi/HTTP/WS/UARTブリッジ)
├── index.html                 # GitHub Pages用ランディング
├── flash/                     # Web Serial書き込みページ
│   ├── index.html
│   ├── manifest.json
│   └── fw/
│       ├── c3/                # XIAO ESP32-C3用パーツ
│       └── c6/                # XIAO ESP32-C6用パーツ
├── src/
│   └── web_page.h             # 生成物: web/index.html のPROGMEM埋め込み
├── web/
│   └── index.html             # WebSocket対応ターミナルHTML
├── scripts/
│   ├── build_webpage.js       # web/index.html → src/web_page.h 変換
│   └── devserver.js           # 開発用: 仮想IchigoJam + WSサーバー
├── tests/
│   └── browser-smoke.js       # ブラウザ操作テスト (Firefox + geckodriver)
├── firmware/                  # 書き込み済みファームウェア
├── package.json
└── README.md

## 開発用サーバー（実機なしで動作確認）

Node.js（12 以降）のみで、ESP32 を模擬する開発用サーバーが動きます。仮想 IchigoJam がコマンドに応答するため、ブラウザ側の動作確認に使えます。

```bash
npm run devserver
# → http://127.0.0.1:3000/ をブラウザで開く
```

`PORT` 環境変数でポート変更可（例: `PORT=8080 npm run devserver`）。

### テスト

```bash
npm run check   # スクリプトの構文チェック
npm test        # devserver に対する Firefox ブラウザスモークテスト
```

`npm test` には Firefox と geckodriver が必要です。

### ブラウザから書き込み（Web Serial / Chrome 推奨）

esptool-js による Web 書き込みページがあります。Chrome または Edge で以下の URL を開き、USB 接続の XIAO に直接書き込めます。

- <https://tomos2027.github.io/ichigojam-term-esp32/flash/>

対応ボード: Seeed Studio XIAO ESP32-C3 / ESP32-C6

> Firefox、Safari、iOS ではご利用になれません。これらのブラウザをご利用の場合は、[リリースから `.bin` ファイルをダウンロード](https://github.com/tomos2027/ichigojam-term-esp32/releases) して `esptool.py` で書き込んでください。

### arduino-cli でのビルド例

```bash
# ESP32-C3 (core 2.x)
arduino-cli compile --fqbn esp32:esp32:esp32c3 .

# ESP32-C6 (core 3.x が必要)
arduino-cli compile --fqbn esp32:esp32:esp32c6 .
```

## 動作仕様と API

| エンドポイント | 内容 |
|---|---|
| `GET /` | ターミナル HTML (`web/index.html`) |
| `GET /api/health` | `{"ok":true}` |
| `GET /api/status` | Wi-Fi モード・SSID・IP・RSSI・UART・WS クライアント数・稼働時間など |
| `GET /wifi` | Wi-Fi 設定画面（STA 接続中でも AP でも到達可） |
| `POST /wifi` | SSID/パスワードを NVS に保存して再起動 |
| `ws://<host>:81/ws` | バイナリフレームで UART と双方向中継 |

### データの流れ

- **ブラウザ → IchigoJam**: WebSocket バイナリフレームを受信し、そのまま `Serial1.write()` で UART へ送信。文字間隔の制御はブラウザ側（送信速度設定）が行います。
- **IchigoJam → ブラウザ**: `Serial1` の受信データを 512 バイトのバッファに溜め、10ms 周期（またはバッファ満杯時）で全 WebSocket クライアントへ `broadcastBIN` します。

### ステータス表示

ターミナル下部のステータス行に、ESP32 の状態（STA/AP、SSID、IP、RSSI、UART、WS クライアント数）を 3 秒ごとに表示します（`/api/status` を取得）。

## トラブルシューティング

- **AP が出ない / STA に戻らない**: 設定を消したい場合は NVS を消去（ESP32 の erase flash）してから書き込み直してください。
- **画面が真っ暗 / 文字化け**: IchigoJam 側の UART が 115200bps であること、配線（OUT→RX、IN→TX、GND）を確認してください。
- **ブラウザに「ESP32へ接続できません」と出る**: ポート 81 への WebSocket が通っているか確認してください（PC のファイアウォール、別ネットワークからのアクセスなど）。
- **C6 でビルドできない**: arduino-esp32 3.x をボードマネージャーで導入してください（2.x は C6 非対応）。
- **ESP32 の WAN 公開は不要**: LAN 内専用です。インターネット経由で使いたい場合は別途トンネル等の仕組みが必要です。
