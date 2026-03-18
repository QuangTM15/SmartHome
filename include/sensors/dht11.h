#ifndef DHT11_H
#define DHT11_H

// Khởi tạo cảm biến DHT11
void initDHT11();

// Đọc dữ liệu từ cảm biến
bool readDHT11();

// Lấy nhiệt độ hiện tại
float getTemperature();

// Lấy độ ẩm hiện tại
float getHumidity();

// Kiểm tra dữ liệu có hợp lệ không
bool isDHTValid();

#endif
