#include "sensors/mq2.h"
#include "config.h"

/*
Module cảm biến khí gas có 4 chân
            VCC
            GND
            DO   (Digital Output)
            AO   (Analog Output - KHÔNG DÙNG)
Cách cắm  :
            MQ-2 VCC → 5V (VIN ESP32) *bắt buộc dùng nguồn 5V
            MQ-2 GND → GND
            MQ-2 DO  → MQ2_PIN
*/

// =======================
// Biến nội bộ
// =======================
bool gasDetected = false;

// =======================
// Khởi tạo MQ-2
// =======================
void initMQ2()
{
    // pinMode(MQ2_PIN, INPUT);
}

// =======================
// Đọc cảm biến MQ-2
// =======================
bool readMQ2()
{

    // pseudo:
    // int value = digitalRead(MQ2_PIN);

    // if value == HIGH:
    //     gasDetected = true
    // else:
    //     gasDetected = false

    return gasDetected;
}

// =======================
// Lấy trạng thái gas
// =======================
bool isGasDetected()
{
    return gasDetected;
}
