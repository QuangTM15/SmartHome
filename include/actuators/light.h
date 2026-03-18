#ifndef LIGHT_H
#define LIGHT_H

// Khởi tạo đèn
void initLight();

// Bật đèn
void turnOnLight();

// Tắt đèn
void turnOffLight();

// Cập nhật trạng thái đèn (auto + manual)
void updateLight(bool isDark, bool motionDetected, bool manualLight, unsigned long lastMotionTime);

// Lấy trạng thái đèn
bool isLightOn();

#endif