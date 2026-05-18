# Time-of-Flight Distance Meter

Measure distance accurately using a VL53L0X Time-of-Flight (ToF) laser sensor and an Arduino Nano. The measured distance is displayed in real time through the Serial Monitor.

## Features

* Accurate laser distance measurement
* Real-time distance monitoring
* I2C communication
* Beginner friendly
* Compact and fast sensor system

## Components

* Arduino Nano
* VL53L0X Time-of-Flight Sensor
* Breadboard
* Jumper wires

## Pin Connections

| Component | Arduino Pin |
| --------- | ----------- |
| SDA       | A4          |
| SCL       | A5          |
| VCC       | 3.3V or 5V  |
| GND       | GND         |

## How It Works

The VL53L0X sensor uses infrared laser Time-of-Flight technology to measure distance. The sensor sends laser pulses and measures how long the reflected light takes to return.

The Arduino reads the sensor data through I2C communication and displays the measured distance in millimeters using the Serial Monitor.

## Instructions

1. Connect the Arduino Nano to the breadboard.

2. Connect the VL53L0X sensor:
   a. Connect the SDA pin to A4 on the Arduino Nano.
   b. Connect the SCL pin to A5 on the Arduino Nano.
   c. Connect the VCC pin to 3.3V or 5V on the Arduino Nano.
   d. Connect the GND pin to GND on the Arduino Nano.

3. Leave the GPIO1 and XSHUT pins disconnected.

4. Install the required library in the Arduino IDE:

   * VL53L0X library by Pololu

5. Upload the code to the Arduino Nano.

6. Open the Serial Monitor in the Arduino IDE.

7. Set the Serial Monitor baud rate to 9600.

8. View the live distance readings in millimeters.

## Difficulty

Beginner

## Build Time

5 Minutes

## Estimated Cost

Low Cost

## Applications

* Obstacle detection
* Robotics
* Smart parking systems
* Distance measurement
* Automation projects
* Object detection systems
