# 4-Servo Quadruped Pet Robot Dog

Drives a 4-legged walking robot dog using four PWM hip servos executing a diagonal trot gait cycle, paired with a front HC-SR04 ultrasonic sensor that switches the robot into a friendly sitting pose when a hand approaches within 18 cm.

## Components Required
- Arduino Uno / Nano
- 4x SG90 / MG90S Micro Servos (External 5V Servo Supply Recommended)
- HC-SR04 Ultrasonic Sensor

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Front-Left Hip Servo | Signal | D5 (PWM) | Diagonal pair A |
| Front-Right Hip Servo | Signal | D6 (PWM) | Diagonal pair B |
| Back-Left Hip Servo | Signal | D9 (PWM) | Diagonal pair B |
| Back-Right Hip Servo | Signal | D10 (PWM) | Diagonal pair A |
| Nose HC-SR04 Sensor | TRIG / ECHO | D2 / D3 | Triggers sitting pose < 18 cm |

## Circuit Diagram
```mermaid
graph LR
    US[Nose HC-SR04] -->|D2/D3| UNO[Arduino Uno]
    UNO -->|D5 PWM| FL[Front-Left Servo]
    UNO -->|D6 PWM| FR[Front-Right Servo]
    UNO -->|D9 PWM| BL[Back-Left Servo]
    UNO -->|D10 PWM| BR[Back-Right Servo]
```
