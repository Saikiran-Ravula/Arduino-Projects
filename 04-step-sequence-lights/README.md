# Ultrasonic Step Sequence Lights

Detects approaching footsteps via an HC-SR04 ultrasonic sensor and triggers a 4-channel relay module in a smooth cascading sequence to illuminate staircase lights.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| HC-SR04 | TRIG / ECHO | D9 / D10 |
| 4-Channel Relay | IN1–IN4 | D2, D3, D4, D5 |

## Circuit Diagram
```mermaid
graph LR
    US[HC-SR04 Ultrasonic] -->|D9/D10| UNO[Arduino Uno]
    UNO -->|D2-D5| RELAY[4-Ch Relay Module]
    RELAY --> LIGHTS[Step LEDs / AC Lamps]
```
