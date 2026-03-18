#include "sensors/dht11.h"
#include "config.h"

/*
Cảm biến nhiệt độ độ ẩm trả về tín hiệu digital 0/1
Các cắm : 
                    DHT11 VCC  -> 3.3V
                    DHT11 DATA -> DHT_PIN
                    DHT11 GND  -> GND
*/


// =======================
// Biến nội bộ
// =======================
float temperature = 0.0;
float humidity = 0.0;
bool dhtValid = false;
unsigned long lastDHTReadTime = 0;

// =======================
// Khởi tạo DHT11
// =======================
void initDHT11() {
    // pseudo:
    // khởi tạo đối tượng DHT với DHT_PIN
    // bắt đầu cảm biến
}

// =======================
// Đọc dữ liệu DHT11
// =======================
bool readDHT11() {
    // pseudo:
    // if (millis() - lastDHTReadTime < DHT_INTERVAL):
    //     return dhtValid

    // lastDHTReadTime = millis()

    // temp = đọc nhiệt độ từ DHT11
    // humi = đọc độ ẩm từ DHT11

    // if temp hoặc humi là lỗi:
    //     dhtValid = false
    //     return false

    // temperature = temp
    // humidity = humi
    // dhtValid = true

    return dhtValid;
}

// =======================
// Lấy nhiệt độ
// =======================
float getTemperature() {
    return temperature;
}

// =======================
// Lấy độ ẩm
// =======================
float getHumidity() {
    return humidity;
}

// =======================
// Kiểm tra dữ liệu hợp lệ
// =======================
bool isDHTValid() {
    return dhtValid;
}
