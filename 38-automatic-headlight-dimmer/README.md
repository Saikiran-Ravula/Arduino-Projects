# Automatic Vehicle Headlight High-Beam / Low-Beam Dimmer

Detects oncoming vehicle headlight glare via a forward-facing LDR sensor and automatically dips high-beam headlights to low-beam to prevent blinding oncoming drivers.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Forward LDR Divider | Signal | A0 |
| High-Beam LED / Relay | Signal | D5 (PWM) |
| Low-Beam LED / Relay | Signal | D6 (PWM) |

## Circuit Diagram
```mermaid
graph LR
    LDR[Forward LDR Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|D5| HB[High-Beam Headlight]
    UNO -->|D6| LB[Low-Beam Headlight]
```
