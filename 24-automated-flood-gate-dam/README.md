# Automated Flood-Gate & Dam Spillway Controller

Monitors reservoir water elevation via an overhead ultrasonic sensor and proportionally opens a servo-driven dam spillway gate (0°, 45°, or 90°) with flood siren alerts.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Reservoir HC-SR04 | TRIG / ECHO | D9 / D10 |
| Spillway Gate Servo | Signal | D6 |
| Flood Warning Siren | + | D7 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    US[Reservoir Ultrasonic] -->|D9/D10| UNO[Arduino Uno]
    UNO -->|D6| SERVO[Spillway Gate Servo]
    UNO -->|D7| BUZ[Flood Warning Siren]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
