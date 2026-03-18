#include "actuators/speaker.h"
#include "config.h"

/*
Cách cắm đơn giản  là 
            BUZZER_PIN → (+) speaker
            GND          → (-) speaker
*/



// =======================
// Biến nội bộ
// =======================
bool speakerState = false;
unsigned long lastBeepTime = 0;
bool beepToggle = false;

// =======================
// Khởi tạo
// =======================
void initSpeaker() {
    // pinMode(BUZZER_PIN, OUTPUT);
}

// =======================
// Tắt speaker
// =======================
void stopSpeaker() {
    // digitalWrite(BUZZER_PIN, LOW);
    speakerState = false;
}

// =======================
// Cảnh báo nhiệt độ (beep chậm)
// =======================
void alertTemperature() {

    // pseudo:
    // nếu (millis() - lastBeepTime > 1000):
    //     đảo trạng thái beepToggle
    //     lastBeepTime = millis()

    // nếu beepToggle:
    //     bật speaker
    // else:
    //     tắt speaker

    speakerState = true;
}

// =======================
// Cảnh báo gas (beep nhanh / liên tục)
// =======================
void alertGas() {

    // cách đơn giản:
    // digitalWrite(BUZZER_PIN, HIGH);

    speakerState = true;
}

// =======================
// Cập nhật speaker
// =======================
void updateSpeaker(bool alarmEnabled, bool gasDetected, float temperature) {

    // nếu tắt alarm → tắt hết
    if (alarmEnabled == false) {
        stopSpeaker();
        return;
    }

    // ưu tiên cao nhất: gas
    if (gasDetected == true) {
        alertGas();
        return;
    }

    // nhiệt độ cao
    if (temperature > TEMP_THRESHOLD) {
        alertTemperature();
        return;
    }

    // bình thường
    stopSpeaker();
}

// =======================
// Trạng thái speaker
// =======================
bool isSpeakerOn() {
    return speakerState;
}
