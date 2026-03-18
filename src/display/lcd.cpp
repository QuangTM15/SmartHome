#include "display/lcd.h"
#include "config.h"

/*
Cách cắm LCD có module i2C, bước đầu tiên là phải kết nối được module vào các chân của LCD 
--> cái này xem youtube nhé.

Còn sau đó thì cắm từ vi điều khiển vào module :

                        VCC → 5V
                        GND → GND
                        SDA → LCD_SDA
                        SCL → LCD_SCL
                        
*/



// =======================
// Khởi tạo LCD
// =======================
void initLCD() {

    // pseudo:
    // Wire.begin(LCD_SDA, LCD_SCL)
    // lcd.init()
    // lcd.backlight()
}

// =======================
// Hiển thị chính
// =======================
void displayMain(float temperature, float humidity, bool lightOn) {

    // pseudo:
    // clear LCD

    // dòng 1:
    // "T:xxC H:yy%"

    // dòng 2:
    // nếu lightOn:
    //     "Light: ON"
    // else:
    //     "Light: OFF"
}

// =======================
// Cảnh báo nhiệt độ
// =======================
void displayTempAlert() {

    // pseudo:
    // clear LCD

    // dòng 1:
    // "TEMP HIGH!"

    // dòng 2:
    // "Check Room"
}

// =======================
// Cảnh báo gas
// =======================
void displayGasAlert() {

    // pseudo:
    // clear LCD

    // dòng 1:
    // "GAS ALERT!!!"

    // dòng 2:
    // "DANGER!!!"
}

// =======================
// Hiển thị trạng thái
// =======================
void displayStatus(bool isDark, bool motionDetected) {

    // pseudo:
    // clear LCD

    // dòng 1:
    // nếu isDark:
    //     "Room: Dark"
    // else:
    //     "Room: Bright"

    // dòng 2:
    // nếu motionDetected:
    //     "Motion: YES"
    // else:
    //     "Motion: NO"
}

// =======================
// Xóa màn hình
// =======================
void clearLCD() {
    // lcd.clear()
}