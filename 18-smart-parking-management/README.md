# IoT-Based Smart Parking Management System

Tracks real-time parking bay occupancy via IR sensors, automates entry boom-barrier access when slots are available, displays counts on an LCD, and outputs JSON telemetry over UART for cloud dashboards.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Entry Gate IR | OUT | D2 |
| Slot 1 & Slot 2 IR | OUT | D3, D4 |
| Boom Barrier Servo | Signal | D9 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    IR[Entry & Slot IRs] -->|D2-D4| UNO[Arduino Uno]
    UNO -->|D9| GATE[Barrier Servo]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|UART TX| IOT[IoT Cloud Gateway]
```
