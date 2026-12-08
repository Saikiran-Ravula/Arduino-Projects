# Air Quality & Carbon Monoxide Monitor Using MQ-9

Detects dangerous concentrations of Carbon Monoxide (CO) and flammable gases using an MQ-9 sensor module, displaying live readings on a 16x2 I2C LCD while activating an exhaust fan relay and alarm buzzer.

## Components Required
- Arduino Uno / Nano
- MQ-9 Carbon Monoxide & Combustible Gas Sensor
- 5V Relay Module
- 16x2 I2C LCD Display & Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| MQ-9 Gas Sensor | A0 | A0 | Analog CO/gas concentration |
| Exhaust Fan Relay | IN | D6 | Active-LOW ventilation trigger |
| Alarm Buzzer | + | D7 | High-tone hazard siren |
| I2C LCD | SDA / SCL | A4 / A5 | Live sensor readout |

## Circuit Diagram
```mermaid
graph LR
    MQ9[MQ-9 CO/Gas Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|D6| RELAY[Exhaust Fan Relay]
    UNO -->|D7| BUZ[Alarm Buzzer]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
