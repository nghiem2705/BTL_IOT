#include "Task2.h"

DHT20 dht20 ;

void TaskGetTemHumiSensor(void *pvParameters) {
    Wire.begin(11, 12) ;
    Serial.begin(9600);
    int status = 0 ;
    dht20.begin();

    while (1)
    {
        status = dht20.read() ;

        if (status == DHT20_OK) {
            temperature = dht20.getTemperature() ;
            humidity = dht20.getHumidity();

            // Serial.println("Nhiet do");
            // Serial.println(temperature, 1) ;
            // Serial.println("Do am");
            // Serial.println(humidity, 1) ;
        }
        else {
            Serial.println("khong tim thay thiet bi");
        }

        vTaskDelay(5000) ;
    }
    
}