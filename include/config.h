#ifndef CONFIG_H
#define CONFIG_H

// =======================
// WIFI + BLYNK CONFIG
// =======================
#define WIFI_SSID "your_wifi"
#define WIFI_PASS "your_password"
#define BLYNK_AUTH "your_token"

// =======================
// PIN CONFIGURATION
// =======================

// Sensors
#define LDR_PIN 34 // Analog
#define DHT_PIN 4  // Digital
#define PIR_PIN 27 // Digital
#define MQ2_PIN 26 // Digital (DO)

// Actuators
#define LIGHT_PIN 2   // LED hoặc Relay
#define BUZZER_PIN 18 // Piezo

// LCD I2C
#define LCD_SDA 21
#define LCD_SCL 22

// =======================
// THRESHOLDS
// =======================

// Ánh sáng (LDR)
#define LIGHT_THRESHOLD 2000 // chỉnh sau khi test

// Nhiệt độ cảnh báo
#define TEMP_THRESHOLD 35 // độ C

// =======================
// TIMING (millis)
// =======================

// giữ đèn sáng sau khi có chuyển động
#define LIGHT_TIMEOUT 15000 // 15 giây

// đọc DHT mỗi bao lâu
#define DHT_INTERVAL 2000 // 2 giây

// =======================
// SYSTEM FLAGS (default)
// =======================

#define DEFAULT_ALARM_ENABLED true
#define DEFAULT_MANUAL_LIGHT false

#endif
