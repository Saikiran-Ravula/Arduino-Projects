# Automated Smart Window

Automatically closes a servo-actuated window when rain is detected and overrides to open fully for ventilation if indoor smoke or gas exceeds safe thresholds.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Raindrop Sensor | A0 | A0 |
| MQ-2 Gas Sensor | A0 | A1 |
| Window Servo | Signal | D9 |

## Circuit Diagram
```mermaid
graph LR
    RAIN[Rain Sensor] -->|A0| UNO[Arduino Uno]
    GAS[MQ-2 Gas Sensor] -->|A1| UNO
    UNO -->|D9| SERVO[Window Actuator Servo]
```
