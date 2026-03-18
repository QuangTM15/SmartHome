#include "iot/blink_handler.h"
#include "config.h"

// =======================
// Biến nội bộ
// =======================
bool manualLight = DEFAULT_MANUAL_LIGHT;
bool alarmEnabled = DEFAULT_ALARM_ENABLED;

// =======================
// Khởi tạo Blynk
// =======================
void initBlynk() {

    // pseudo:
    // connect WiFi (WIFI_SSID, WIFI_PASS)

    // Blynk.begin(BLYNK_AUTH, WIFI_SSID, WIFI_PASS)
}

// =======================
// Chạy Blynk
// =======================
void runBlynk() {
    // Blynk.run();
}

// =======================
// Nhận dữ liệu từ app
// =======================

// Nút điều khiển đèn (V3)
BLYNK_WRITE(V3) {
    // manualLight = param.asInt();
}

// Nút bật/tắt cảnh báo (V4)
BLYNK_WRITE(V4) {
    // alarmEnabled = param.asInt();
}

// =======================
// Gửi dữ liệu lên app
// =======================
void sendDataToBlynk(float temperature, float humidity, bool gasDetected, bool lightOn) {

    // pseudo:
    // Blynk.virtualWrite(V0, temperature);
    // Blynk.virtualWrite(V1, humidity);
    // Blynk.virtualWrite(V2, gasDetected);
    // Blynk.virtualWrite(V5, lightOn);
}

// =======================
// Getter
// =======================
bool isManualLight() {
    return manualLight;
}

bool isAlarmEnabled() {
    return alarmEnabled;
}
