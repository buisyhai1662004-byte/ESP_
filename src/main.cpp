#include <Arduino.h>

typedef struct {
    int value;
} Data;

Data data;

String inputString = "";

void setup() {
    Serial.begin(115200);
    Serial.println("=== ESP RECEIVER START ===");
}

void loop() {
    // Đọc dữ liệu từ Serial (giả lập nhận)
    while (Serial.available()) {
        char c = Serial.read();

        if (c == '\n') {
            // Kiểm tra chuỗi có đúng format không
            if (inputString.startsWith("SEND:")) {
                String val = inputString.substring(5);
                data.value = val.toInt();

                Serial.print("RECEIVED: ");
                Serial.println(data.value);
            }
            inputString = "";
        } else {
            inputString += c;
        }
    }
}