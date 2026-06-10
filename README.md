# AP_Wi-Fi - M5Stick-C Wi-Fiアクセスポイント

## 概要

M5Stick-CをWi-Fiアクセスポイント（AP）として動作させるプロジェクトです。デバイスが独自のWi-Fiネットワークを作成し、他のデバイスが接続できるようになります。

## 機能

- M5Stick-CをWi-Fiアクセスポイントとして設定
- カスタマイズ可能なSSIDとパスワード
- ディスプレイにネットワーク情報を表示
  - SSID
  - パスワード
  - IPアドレス

## 必要なもの

- M5Stick-C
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

`src/main.cpp` ファイルを開き、SSIDとパスワードを変更します：

```cpp
const char SSID[] = "sample";           // 任意のSSIDに変更
const char PASSWORD[] = "samplePassword"; // 任意のパスワードに変更（8文字以上推奨）
```

### 3. ビルドとアップロード

PlatformIOを使用してビルドとアップロードを実行：

```bash
pio run --target upload
```

または、VSCode上でPlatformIOの「Upload」ボタンをクリックします。

## 使用方法

1. M5Stick-Cに電源を入れます
2. ディスプレイにSSID、パスワード、IPアドレスが表示されます
3. スマートフォンやPCのWi-Fi設定から、表示されたSSIDを選択します
4. パスワードを入力して接続します
5. デバイスは `192.168.4.1`（デフォルトIPアドレス）で通信可能です

## ディスプレイ表示

M5Stick-Cのディスプレイには以下の情報が表示されます：

```
SSID:sample
PASSWORD:samplePassword
192.168.4.1
```
