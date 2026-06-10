# AP_Wi-Fi - M5Stick-S3 Wi-Fiアクセスポイント

## 概要

M5Stick-S3をWi-Fiアクセスポイント（AP）として動作させるプロジェクトです。デバイスが独自のWi-Fiネットワークを作成し、他のデバイスが接続できるようになります。

## 機能

- M5Stick-S3をWi-Fiアクセスポイントとして設定
- カスタマイズ可能なSSIDとパスワード
- ディスプレイにネットワーク情報を表示
  - SSID
  - パスワード
  - IPアドレス

## 必要なもの

- M5Stick-S3
- PlatformIO（VSCode拡張機能推奨）
- USB Type-Cケーブル

## 依存関係

- `espressif32` プラットフォーム
- `M5Unified` ライブラリ (v0.2.7以降)

## セットアップ手順

### 1. プロジェクトのクローン

```bash
git clone <repository-url>
cd AP_Wi-Fi
```

### 2. 設定のカスタマイズ

`src/setting.h` ファイルを開き、SSIDとパスワードを変更してください（`src/main.cpp` は `setting.h` を読み込んでいます）：

```cpp
// src/setting.h の例
#define SSID "sample"           // 任意のSSIDに変更
#define PASSWORD "samplePassword" // 任意のパスワード（WPA2: 8文字以上推奨）
```

### 3. ビルドとアップロード

PlatformIOを使用してビルドとアップロードを実行：

```bash
pio run --target upload
```

または、VSCode上でPlatformIOの「Upload」ボタンをクリックします。

## 使用方法

1. M5Stick-S3に電源を入れます
2. ディスプレイにSSID、パスワード、IPアドレスが表示されます
3. スマートフォンやPCのWi-Fi設定から、表示されたSSIDを選択します
4. パスワードを入力して接続します
5. デバイスは `192.168.4.1`（デフォルトIPアドレス）で通信可能です

## ディスプレイ表示

M5Stick-S3のディスプレイには以下の情報が表示されます：

```
SSID:sample
PASSWORD:samplePassword
192.168.4.1
```
