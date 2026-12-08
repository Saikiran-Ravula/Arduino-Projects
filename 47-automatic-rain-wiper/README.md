# Automatic Windshield Rain-Sensing Wiper System

Reads rainfall intensity from an analog raindrop sensor on `A0` and automatically adjusts servo wiper sweep speed between parked (dry), intermittent (light drizzle), and continuous fast wipe (heavy rain).

## Components Required
- Arduino Uno / Nano
- Raindrop Detection Sensor Module
- SG90 / MG90S Servo Motor

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Raindrop Sensor | A0 | A0 | Analog moisture resistance |
| Wiper Arm Servo | Signal | D9 (PWM) | Sweeps 10°–150° based on rain |

## Circuit Diagram
```mermaid
graph LR
    RAIN[Raindrop Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|D9 PWM| SERVO[Wiper Servo Motor]
```
