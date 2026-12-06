// Pin Setup (from right)
// VCC => 3V3
// GND => GND
// SCL => A5
// SDA => A4

#include <Wire.h>
#include <BH1750.h>

BH1750 lightMeter;

unsigned long previousMillis = 0;
const long interval = 100;

void SetupSensor(){
    Wire.begin();
    lightMeter.begin();
}

float ReadSensor()
{
    return lightMeter.readLightLevel();
}

void DisplayReading()
{
    unsigned long currentMillis = millis();
    if (currentMillis - previousMillis >= interval) {
        previousMillis = currentMillis;
        Serial.println(ReadSensor());
    }
}