24/07/26 – 27/07/26
Difficulty: Medium

# LDR Sensor

## Objective: Learn how to use an LDR sensor for future projects involving automatic lighting.
## What I want to learn:
* How to use analog sensors.
* How to implement thresholds in electronics.

## Components used:

* Arduino Uno
* Breadboard
* Red LED
* LDR sensor
* 10kΩ resistor
* 220Ω resistor
* Several jumpers

## Operation:
* The Arduino powers on.
* The sensor reads a value between 0 and 100.
* The LED remains off.
* I shine a flashlight at the sensor; it reads a value greater than 100.
* The LED turns on.

Data:
* Value when the LDR sensor is completely covered: 10
* Value under ambient room lighting: 58
* Value with the flashlight: 300
* Intermediate threshold: 100

## Key takeaways:
* Measuring minimum and maximum values ​​to determine an intermediate threshold.
* Voltage divider.
* Photoelectric effect.

## Challenges:
* Initially, I didn't use a 10kΩ resistor for the sensor.
* The sensor wasn't connected to 5V.
* I didn't fully understand how an LDR sensor worked.

## How I resolved them:
* I checked the resistors in my kit and identified them by their color bands.
* I learned that a voltage divider is required because the Arduino reads voltage rather than resistance; therefore, it had to be connected to 5V.

* <img width="481" height="641" alt="image" src="https://github.com/user-attachments/assets/37eb3d40-67f5-4c78-8cf6-6be26952f5a5" />
