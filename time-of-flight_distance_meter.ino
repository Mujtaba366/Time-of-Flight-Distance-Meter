#include <Wire.h>
#include <VL53L0X.h>

VL53L0X sensor;

void setup() {

  Serial.begin(9600);
  Wire.begin();

  sensor.init();
  sensor.setTimeout(500);

  Serial.println("VL53L0X Distance Sensor Started");
}

void loop() {

  int distance = sensor.readRangeSingleMillimeters();

  if (sensor.timeoutOccurred()) {

    Serial.println("Sensor timeout!");

  } else {

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" mm");
  }

  delay(100);
}
