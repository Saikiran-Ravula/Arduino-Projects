# IoT-Based Smart Agriculture and Automatic Irrigation

Automates crop irrigation using capacitive/resistive soil moisture thresholds alongside DHT11 microclimate sensing, streaming structured JSON telemetry for cloud dashboard logging.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Soil Moisture Sensor | A0 | A0 |
| DHT11 Temp/Humidity | DATA | D2 |
| Water Pump Relay | IN | D6 |

## Circuit Diagram
```mermaid
graph LR
    SOIL[Soil Moisture] -->|A0| UNO[Arduino Uno]
    DHT[DHT11 Sensor] -->|D2| UNO
    UNO -->|D6| PUMP[Water Pump Relay]
    UNO -->|UART JSON| CLOUD[IoT Cloud Dashboard]
```
