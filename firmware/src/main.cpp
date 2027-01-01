#include <Arduino.h>
#include <Wire.h>
#include <MPU6500_WE.h>

MPU6500_WE imu(0x68);

void setup() {
    Serial.begin(115200);
    Wire.begin(21, 22);

    if (!imu.init()) {
        Serial.println("Sensor initialization failed");
        while (true) {
            delay(1000);
        }
    }

    Serial.println("MPU6500 ready");
}

void loop() {
    xyzFloat accel = imu.getGValues();

    Serial.printf("X: %.3f  Y: %.3f  Z: %.3f\n",
                  accel.x, accel.y, accel.z);

    delay(500);
}