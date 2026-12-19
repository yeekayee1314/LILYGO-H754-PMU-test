#include <Arduino.h>
#include <LilyGo_AMOLED.h>

LilyGo_Class amoled;

void setup() {
    Serial.begin(115200);
    delay(1000);
    Serial.println("AMOLED Plus test start");

    if (!amoled.beginAMOLED_191_SPI()) {
        Serial.println("begin failed");
        while (true) delay(1000);
    }
}

void loop() {
    Serial.printf("Vbat: %u mV | Charging: %d | BattConn: %d\n",
                  amoled.getBattVoltage(),
                  amoled.isCharging(),
                  amoled.isBatteryConnect());
    delay(1000);
}
