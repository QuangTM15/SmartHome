#include <Arduino.h>

// =======================
// INCLUDE MODULES
// =======================
#include "config.h"

#include "sensors/ldr.h"
#include "sensors/pir.h"
#include "sensors/dht11.h"
#include "sensors/mq2.h"

#include "actuators/light.h"
#include "actuators/speaker.h"

#include "display/lcd.h"
#include "iot/blink_handler.h"

// =======================
// BIẾN TOÀN CỤC
// =======================
bool isDarkState = false;
bool motionState = false;
bool gasState = false;

float temperature = 0;
float humidity = 0;

// =======================
// SETUP
// =======================
void setup()
{

    // Serial debug
    Serial.begin(115200);

    // Init sensors
    initLDR();
    initPIR();
    initDHT11();
    initMQ2();

    // Init actuators
    initLight();
    initSpeaker();

    // Init display
    initLCD();

    // Init IoT
    initBlynk();
}

// =======================
// LOOP
// =======================
void loop()
{

    // =======================
    // 1. Blynk chạy trước
    // =======================
    runBlynk();

    // =======================
    // 2. Đọc cảm biến
    // =======================

    // LDR
    isDarkState = readLDR();

    // PIR
    motionState = readPIR();

    // MQ-2
    gasState = readMQ2();

    // DHT11
    if (readDHT11())
    {
        temperature = getTemperature();
        humidity = getHumidity();
    }

    // =======================
    // 3. Lấy trạng thái từ Blynk
    // =======================
    bool manualLight = isManualLight();
    bool alarmEnabled = isAlarmEnabled();

    // =======================
    // 4. Điều khiển đèn
    // =======================
    updateLight(
        isDarkState,
        motionState,
        manualLight,
        getLastMotionTime() // từ PIR
    );

    // =======================
    // 5. Điều khiển speaker
    // =======================
    updateSpeaker(
        alarmEnabled,
        gasState,
        temperature);

    // =======================
    // 6. Hiển thị LCD
    // =======================

    if (gasState)
    {
        displayGasAlert();
    }
    else if (temperature > TEMP_THRESHOLD)
    {
        displayTempAlert();
    }
    else
    {
        displayMain(temperature, humidity, isLightOn());
    }

    // =======================
    // 7. Gửi dữ liệu lên Blynk
    // =======================
    sendDataToBlynk(
        temperature,
        humidity,
        gasState,
        isLightOn());

    // =======================
    // 8. Delay nhẹ (tránh spam)
    // =======================
    delay(100);
}
