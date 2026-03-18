#ifndef SPEAKER_H
#define SPEAKER_H

// Khởi tạo speaker
void initSpeaker();

// Tắt âm thanh
void stopSpeaker();

// Cảnh báo nhiệt độ cao (beep chậm)
void alertTemperature();

// Cảnh báo gas (beep nhanh / liên tục)
void alertGas();

// Cập nhật trạng thái speaker
void updateSpeaker(bool alarmEnabled, bool gasDetected, float temperature);

// Kiểm tra speaker đang hoạt động không
bool isSpeakerOn();

#endif