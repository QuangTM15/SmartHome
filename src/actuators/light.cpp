#include "actuators/light.h"
#include "config.h"

/*
Nên dùng đèn led bình thường thôi cho đơn giản nhé thì cắm đèn led sẽ là 

                LIGHT_PIN ── Resistor ── LED ── GND

                Một chân led vào âm , 1 chân led vào chân tín hiệu của vi điều khiển.

Còn nếu dùng RELAY thì : 
                LIGHT_PIN → IN relay
                VCC relay → 5V
                GND → GND

    Lưu ý nếu ngược logic bật tắt thì chỉ cần đổi lại HIGH và LOW trong hàm on và off
    vì RELAY và LED bình thường ngược logic nhau và trong code đang code cho LED bình thường.
*/



// =======================
// Biến nội bộ
// =======================
bool lightState = false;

// =======================
// Khởi tạo
// =======================
void initLight() {
    // pinMode(LIGHT_PIN, OUTPUT);
}

// =======================
// Bật đèn
// =======================
void turnOnLight() {
    // digitalWrite(LIGHT_PIN, HIGH);
    lightState = true;
}

// =======================
// Tắt đèn
// =======================
void turnOffLight() {
    // digitalWrite(LIGHT_PIN, LOW);
    lightState = false;
}

// =======================
// Cập nhật trạng thái đèn
// =======================
void updateLight(bool isDark, bool motionDetected, bool manualLight, unsigned long lastMotionTime) {

    // =======================
    // Ưu tiên manual
    // =======================
    if (manualLight == true) {
        turnOnLight();
        return;
    }

    // =======================
    // Auto mode
    // =======================

    // pseudo:
    // if isDark == true:
    //     if motionDetected == true:
    //         turnOnLight()
    //     else:
    //         nếu (millis() - lastMotionTime < LIGHT_TIMEOUT):
    //             giữ đèn ON
    //         else:
    //             turnOffLight()
    // else:
    //     turnOffLight()
}

// =======================
// Lấy trạng thái đèn
// =======================
bool isLightOn() {
    return lightState;
}
