# Automatic Touchless Water Dispenser Using Ultrasonic & Servo

Provides hygienic, hands-free water dispensing by detecting a cup or hand within 12 cm using an HC-SR04 ultrasonic sensor and rotating a servo valve actuator to open flow automatically.

## Components Required
- Arduino Uno / Nano
- HC-SR04 Ultrasonic Distance Sensor
- SG90 / MG995 Servo Motor
- Green Indicator LED + 220Ω Resistor

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| HC-SR04 Ultrasonic | TRIG / ECHO | D9 / D10 | Cup/hand detection |
| Tap Valve Servo | Signal | D6 (PWM) | 90° Open / 0° Closed |
| Dispensing LED | Anode (+) | D7 | Lights while pouring |

## Circuit Diagram
```mermaid
graph LR
    US[HC-SR04 Ultrasonic] -->|D9/D10| UNO[Arduino Uno]
    UNO -->|D6 PWM| SERVO[Tap Valve Servo]
    UNO -->|D7| LED[Dispensing LED]
```
