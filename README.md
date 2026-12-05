
# Haptic Nav – Wearable Obstacle Alert Band

## About the Project
Haptic Nav is a wearable obstacle alert system designed to detect nearby objects and provide alerts through vibrations. It uses an HC-SR04 ultrasonic sensor to measure distance and an Arduino Uno to process the readings.

## Problem Statement
People with visual impairments may face difficulty identifying nearby obstacles in unfamiliar or crowded environments.

## Objectives
- Detect nearby obstacles.
- Measure the distance of objects.
- Provide different vibration alerts according to distance.
- Develop an affordable and compact prototype.

## Components Used
- Arduino Uno R3
- HC-SR04 Ultrasonic Sensor
- Vibration Motor
- BC547 / 2N2222 Transistor
- 1N4007 Diode
- Red, Yellow and Green LEDs
- Buzzer
- Resistors, breadboard and jumper wires

## Working Principle
1. The ultrasonic sensor sends ultrasonic waves.
2. Waves reflect from nearby objects.
3. The sensor measures the echo return time.
4. Arduino calculates the distance.
5. The distance is compared with predefined thresholds.
6. The motor, LEDs and buzzer provide alerts.

## Detection Levels

| Distance | Status | Response |
|---|---|---|
| Above 150 cm | Safe | No vibration |
| 100–150 cm | Caution | Slow vibration |
| 60–100 cm | Warning | Medium vibration |
| 30–60 cm | Danger | Rapid vibration |
| 30 cm or below | Critical | Continuous vibration |

## Arduino Pin Connections

| Arduino Pin | Component |
|---|---|
| D2 | Green LED |
| D3 | Yellow LED |
| D4 | Red LED |
| D5 | Motor Driver |
| D6 | Buzzer |
| D9 | Ultrasonic TRIG |
| D10 | Ultrasonic ECHO |
| 5V | Sensor and motor supply |
| GND | Common Ground |

## Software Used
- Arduino IDE
- Arduino C/C++

## Project Files
- Haptic_Nav.ino – Arduino source code
- Haptic_Nav_Presentation.pptx – Project presentation

## Future Scope
- Improve sensor accuracy.
- Make the wearable design more compact.
- Add additional sensing directions.
- Improve battery efficiency.

## Note
Haptic Nav is a prototype for additional obstacle awareness and is not a replacement for established mobility aids.
