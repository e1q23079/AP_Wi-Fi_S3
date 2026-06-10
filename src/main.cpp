#include <Arduino.h>
#include <M5Unified.h>
#include <WiFi.h>

#include "setting.h"

void setup() {
    // セットアップ
    M5.begin();
    // アクセスポイント設定
    WiFi.softAP(SSID, PASSWORD);
    // 画面
    M5.Display.setRotation(1);
    M5.Display.setTextSize(2);
    M5.Display.printf("SSID:%s\n", SSID);
    M5.Display.printf("PASSWORD:%s\n", PASSWORD);
    M5.Display.println(WiFi.softAPIP());  // ホストIPアドレス
}

void loop() {}