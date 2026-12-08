# Digital Ultrasonic Distance Measurement System

Measures non-contact object distance from 2 cm to 400 cm using an HC-SR04 ultrasonic transceiver and displays precision readings on a 16x2 I2C LCD with a pushbutton unit toggle (`cm` / `inches`).

## Components Required
- Arduino Uno / Nano
- HC-SR04 Ultrasonic Sensor
- 16x2 I2C LCD Display
- Tactile Pushbutton

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| HC-SR04 Ultrasonic | TRIG / ECHO | D9 / D10 | Time-of-flight measurement |
| Unit Toggle Button | Pin 1 | D2 (`INPUT_PULLUP`) | Switches cm and inches |
| I2C LCD | SDA / SCL | A4 / A5 | Live distance display |

## Circuit Diagram
```mermaid
graph LR
    US[HC-SR04 Ultrasonic] -->|D9/D10| UNO[Arduino Uno]
    BTN[Unit Toggle Button] -->|D2| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
