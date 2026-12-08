# Automated Smart Car Wash System

Detects vehicle entry via an HC-SR04 ultrasonic sensor and executes a timed two-stage wash cycle through an L298N motor driver: 5 seconds of water pump spraying followed by 5 seconds of high-speed drying fans.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| HC-SR04 | TRIG / ECHO | D9 / D10 |
| L298N Channel A (Pump) | IN1 / IN2 | D4 / D5 |
| L298N Channel B (Fans) | IN3 / IN4 | D6 / D7 |

## Circuit Diagram
```mermaid
graph LR
    US[HC-SR04 Sensor] -->|D9/D10| UNO[Arduino Uno]
    UNO -->|D4-D7| L298N[L298N Motor Driver]
    L298N -->|Out A| PUMP[DC Water Pump]
    L298N -->|Out B| FANS[DC Drying Fans]
```
