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
    amoled.fillScreen(TFT_BLACK);
    amoled.setTextColor(TFT_WHITE);
    amoled.setCursor(10, 10);
    amoled.setTextSize(2);
    amoled.printf("Vbat: %u mV\n", amoled.getBattVoltage());
    amoled.printf("Charging: %d\n", amoled.isCharging());
    amoled.printf("BattConn: %d\n", amoled.isBatteryConnect());
    delay(1000);
}
