#include "Task1.h"

// 1. Hàm thực thi của Task
void TaskLedBlinky(void *pvParameters) {
    // Khởi tạo chân LED là Output
    Serial.begin();
    pinMode(LED_PIN, OUTPUT);

    int state = 0 ;

    while (1) {
        if (state == 0) {
            digitalWrite(LED_PIN, HIGH) ;
        }
        else if (state == 1) {
            digitalWrite(LED_PIN, LOW);
        }

        state = 1 - state ;
        vTaskDelay(5000) ;
    }
}