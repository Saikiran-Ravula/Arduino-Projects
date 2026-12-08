# Automatic Railway Level-Crossing Gate Controller

Detects approaching trains via an arrival IR sensor to lower servo crossing gates, switch road signals from Green to Red, and sound a warning buzzer until the train clears the departure sensor.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Arrival Track IR | OUT | D2 |
| Departure Track IR | OUT | D3 |
| Crossing Gate Servo | Signal | D6 |
| Red / Green Signal LEDs | Anodes | D7 / D8 |
| Crossing Buzzer | + | D9 |

## Circuit Diagram
```mermaid
graph LR
    IR1[Arrival IR Sensor] -->|D2| UNO[Arduino Uno]
    IR2[Departure IR Sensor] -->|D3| UNO
    UNO -->|D6| SERVO[Crossing Gate Servo]
    UNO -->|D7-D9| SIG[Red/Green LEDs + Buzzer]
```
