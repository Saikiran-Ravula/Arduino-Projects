# Automated Greenhouse Monitoring System

Regulates greenhouse microclimate by monitoring temperature (DHT11) and soil moisture, automatically activating exhaust fans and irrigation relays.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| DHT11 | DATA | D2 |
| Soil Moisture Sensor | A0 | A0 |
| Exhaust Fan Relay | IN1 | D6 |
| Irrigation Pump Relay | IN2 | D7 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    DHT[DHT11 Sensor] -->|D2| UNO[Arduino Uno]
    SOIL[Soil Sensor] -->|A0| UNO
    UNO -->|D6/D7| RELAY[2-Ch Relay]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
