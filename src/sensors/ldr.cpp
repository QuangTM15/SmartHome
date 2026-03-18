#include "sensors/ldr.h"
#include "config.h"

/*
Quang trở trả về tín hiệu analog để cắm quang trở cần dùng mạch chia áp.

                    3.3V ── LDR──┬── LDR_PIN
                                 │
                            Resistor (10k) Điện trở
                                 │
                                GND
*/

// =======================
// Biến nội bộ
// =======================
int lightValue = 0;
bool darkState = false;

// =======================
// Khởi tạo
// =======================
void initLDR()
{
    // ESP32 không cần pinMode cho analog
}

// =======================
// Đọc cảm biến LDR
// =======================
bool readLDR()
{

    // pseudo:
    // total = 0

    // lặp 5 lần:
    //     total += analogRead(LDR_PIN)
    //     delay nhỏ (5ms)

    // lightValue = total / 5

    // if lightValue < LIGHT_THRESHOLD:
    //     darkState = true
    // else:
    //     darkState = false

    return darkState;
}

// =======================
// Lấy giá trị ánh sáng
// =======================
int getLightValue()
{
    return lightValue;
}

// =======================
// Kiểm tra trạng thái tối
// =======================
bool isDark()
{
    return darkState;
}