#include <Arduino.h>
#include "Task1.h"
#include "Task2.h"
#include "Task5.h"

float temperature = 0.0;
float humidity = 0.0;

void setup() {
    Serial.begin(9600);
    delay(5000);

    xTaskCreate(
        TaskLedBlinky,   // Tên hàm thực thi
        "Blinky Task",   // Tên gợi nhớ của Task
        2048,            // Kích thước bộ nhớ (Stack size)
        NULL,            // Tham số truyền vào (pvParameters)
        1,               // Độ ưu tiên của Task (Priority)
        NULL             // Task Handle (không dùng thì để NULL)
    );

    xTaskCreate(
        TaskGetTemHumiSensor,
        "get Tem and Humi Task",
        2048,
        NULL,
        1, 
        NULL
    );

    xTaskCreate(
        tiny_ml_task,
        "ML task",
        2048,
        NULL,
        1, 
        NULL
    );

    Serial.println("Task đã khởi tạo!");
}

void loop() {
}