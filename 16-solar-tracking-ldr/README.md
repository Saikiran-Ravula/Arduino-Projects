# Single-Axis Solar Tracking System using LDRs

Compares differential light intensity between East and West LDR sensors to dynamically orient a servo-mounted solar panel perpendicular to the sun.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| East LDR Divider | Signal | A0 |
| West LDR Divider | Signal | A1 |
| Panel Servo | Signal | D9 |

## Circuit Diagram
```mermaid
graph LR
    E[East LDR] -->|A0| UNO[Arduino Uno]
    W[West LDR] -->|A1| UNO
    UNO -->|D9| SERVO[Solar Panel Servo]
```
