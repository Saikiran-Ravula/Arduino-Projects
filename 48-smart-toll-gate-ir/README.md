# Smart Automated Toll Gate with Dual IR Sensors

Uses entry and exit infrared sensors to detect approaching vehicles, raise a servo-actuated toll barrier, increment the passed-vehicle counter on a 16x2 I2C LCD, and lower the boom once the vehicle clears the lane.

## Components Required
- Arduino Uno / Nano
- 2x IR Obstacle Avoidance Sensors
- SG90 Micro Servo Motor
- 16x2 I2C LCD Display & Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Entry Lane IR Sensor | OUT | D2 | Triggers barrier opening |
| Exit Lane IR Sensor | OUT | D3 | Confirms vehicle cleared |
| Toll Barrier Servo | Signal | D6 (PWM) | 0° Closed / 90° Open |
| Piezo Buzzer | + | D7 | Gate pass chime |
| I2C LCD | SDA / SCL | A4 / A5 | Displays vehicle count |

## Circuit Diagram
```mermaid
graph LR
    IR1[Entry IR Sensor] -->|D2| UNO[Arduino Uno]
    IR2[Exit IR Sensor] -->|D3| UNO
    UNO -->|D6 PWM| SERVO[Toll Barrier Servo]
    UNO -->|D7| BUZ[Piezo Buzzer]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
