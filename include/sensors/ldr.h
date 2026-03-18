#ifndef LDR_H
#define LDR_H

// Khởi tạo LDR
void initLDR();

// Đọc giá trị ánh sáng và cập nhật trạng thái
bool readLDR();

// Lấy giá trị ánh sáng thô
int getLightValue();

// Kiểm tra trời tối hay không
bool isDark();

#endif
