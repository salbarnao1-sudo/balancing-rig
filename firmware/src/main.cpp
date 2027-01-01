#include <Arduino.h>
#include <Wire.h>

void setup() {
    Serial.begin(115200);
    Wire.begin(21, 22);
}

void loop() {
    Wire.beginTransmission(0x68);

    if (Wire.endTransmission() == 0) {
        Serial.println("IMU detected!");
    } else {
        Serial.println("IMU not detected.");
    }

    delay(1000);
}