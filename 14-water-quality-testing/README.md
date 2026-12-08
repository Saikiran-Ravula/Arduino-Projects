# Water Quality Testing System (TDS Meter)

Converts analog conductivity readings from a TDS water quality probe into Total Dissolved Solids (`ppm`) and classifies water potability on an I2C LCD.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| TDS Sensor Module | A0 | A0 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    TDS[TDS Water Probe] -->|A0| UNO[Arduino Uno]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
