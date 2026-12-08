# Smart Grain Silo Spoilage & Aeration Controller

Prevents fungal spoilage and fermentation in stored grain by monitoring internal temperature, humidity (DHT11), and CO2/spoilage gases (MQ-135) to trigger aeration blowers automatically.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| DHT11 Sensor | DATA | D2 |
| MQ-135 Gas Sensor | A0 | A0 |
| Aeration Blower Relay | IN | D6 |
| Spoilage Warning LED | Anode (+) | D7 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    DHT[DHT11 Temp/Hum] -->|D2| UNO[Arduino Uno]
    MQ[MQ-135 Gas Sensor] -->|A0| UNO
    UNO -->|D6| RELAY[Aeration Blower Relay]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
