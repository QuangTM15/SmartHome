#ifndef BLYNK_HANDLER_H
#define BLYNK_HANDLER_H

// Khởi tạo WiFi + Blynk
void initBlynk();

// Chạy Blynk (gọi trong loop)
void runBlynk();

// Gửi dữ liệu lên Blynk
void sendDataToBlynk(float temperature, float humidity, bool gasDetected, bool lightOn);

// Trạng thái điều khiển từ app
bool isManualLight();
bool isAlarmEnabled();

#endif
