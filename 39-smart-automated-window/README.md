# Multi-Sensor Automated Smart Window

Combines raindrop, MQ-2 smoke/gas, and ambient LDR sensors to automatically close a motorized window during rain or nightfall while overriding to open for ventilation if smoke is detected.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Raindrop Sensor | A0 | A0 |
| MQ-2 Smoke/Gas Sensor | A0 | A1 |
| Ambient LDR Sensor | Signal | A2 |
| Window Servo Actuator | Signal | D9 |

## Circuit Diagram
```mermaid
graph LR
    RAIN[Rain Sensor] -->|A0| UNO[Arduino Uno]
    GAS[MQ-2 Sensor] -->|A1| UNO
    LDR[LDR Sensor] -->|A2| UNO
    UNO -->|D9| SERVO[Window Servo]
```
