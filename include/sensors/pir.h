#ifndef PIR_H
#define PIR_H

//Cảm biến chuyển động

// Khởi tạo cảm biến PIR
void initPIR();

// Đọc trạng thái chuyển động
bool readPIR();

// Lấy trạng thái hiện tại (có thể dùng lại)
bool isMotionDetected();

#endif