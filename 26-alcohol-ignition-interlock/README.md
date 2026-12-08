# Alcohol-Sensing Engine Ignition Lock

Reads breath alcohol concentration via an MQ-3 ethanol sensor and automatically disables the vehicle starter motor relay while sounding an alarm if impairment is detected.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MQ-3 Alcohol Sensor | A0 | A0 |
| Starter Ignition Relay | IN | D6 |
| Alarm Buzzer | + | D7 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    MQ3[MQ-3 Alcohol Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|D6| RELAY[Starter Ignition Relay]
    UNO -->|D7| BUZ[Warning Buzzer]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
