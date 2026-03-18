#include "sensors/pir.h"
#include "./config.h"


/*
PIR là cảm biến chuyển động dựa trên bức xạ hồng ngoại.
Tín hiệu trả về ở dạng digital  LOW = không có người;  HIGH = có người
Cách cắm : 
+ VCC   → nguồn
+ OUT   → PIR_PIN
+ GND   → mass
*/


// =======================
// Biến nội bộ
// =======================
bool motionDetected = false;
unsigned long lastMotionTime = 0;

// =======================
// Khởi tạo PIR
// =======================
void initPIR() {
    //pinMode(PIR_PIN, INPUT);
}

// =======================
// Đọc cảm biến PIR
// =======================
bool readPIR() {
    // pseudo:
    // int value = digitalRead(PIR_PIN);

    // if value == HIGH:
    //     motionDetected = true
    //     lastMotionTime = millis()
    // else:
    //     motionDetected = false

    return motionDetected;
}

// =======================
// Lấy trạng thái hiện tại
// =======================
bool isMotionDetected() {
    return motionDetected;
}

// =======================
// Lấy thời điểm phát hiện chuyển động gần nhất
// =======================
unsigned long getLastMotionTime() {
    return lastMotionTime;
}