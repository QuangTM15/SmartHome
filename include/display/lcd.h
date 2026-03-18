#ifndef LCD_H
#define LCD_H

// Khởi tạo LCD
void initLCD();

// Hiển thị thông tin cơ bản
void displayMain(float temperature, float humidity, bool lightOn);

// Hiển thị cảnh báo nhiệt độ
void displayTempAlert();

// Hiển thị cảnh báo gas
void displayGasAlert();

// Hiển thị trạng thái hệ thống
void displayStatus(bool isDark, bool motionDetected);

// Xóa màn hình
void clearLCD();

#endif
