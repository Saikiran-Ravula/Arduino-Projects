# Industrial Gas Leakage and Fire Detection System

Combines an MQ-2 combustible gas sensor and an IR flame sensor to trigger high-decibel alarms and automatically energize industrial exhaust ventilation relays upon hazard detection.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MQ-2 Gas Sensor | A0 | A0 |
| IR Flame Sensor | D0 | D2 |
| Exhaust Fan Relay | IN | D7 |
| Alarm Buzzer | + | D8 |

## Circuit Diagram
```mermaid
graph LR
    MQ2[MQ-2 Gas Sensor] -->|A0| UNO[Arduino Uno]
    FLAME[IR Flame Sensor] -->|D2| UNO
    UNO -->|D7| RELAY[Exhaust Relay]
    UNO -->|D8| BUZ[Alarm Siren]
```
