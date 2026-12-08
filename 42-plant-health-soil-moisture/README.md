# Plant Health Monitoring System Using Soil Moisture Sensor

Monitors root-zone soil moisture percentage (`A0`) alongside ambient sunlight (`A1`) to evaluate plant health on a 16x2 I2C LCD and automatically triggers a water pump relay when soil drops below 35%.

## Components Required
- Arduino Uno / Nano
- Capacitive / Resistive Soil Moisture Sensor
- LDR + 10kΩ Resistor Divider
- 5V Single-Channel Relay + Mini Pump
- 16x2 I2C LCD Display & Green Status LED

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Soil Moisture Sensor | A0 | A0 | Analog moisture reading |
| LDR Light Divider | Signal | A1 | Ambient sunlight check |
| Water Pump Relay | IN | D6 | Active-LOW pump control |
| Healthy Status LED | Anode (+) | D7 | Via 220Ω resistor |
| I2C LCD | SDA / SCL | A4 / A5 | Live diagnostics |

## Circuit Diagram
```mermaid
graph LR
    SOIL[Soil Moisture Sensor] -->|A0| UNO[Arduino Uno]
    LDR[LDR Light Sensor] -->|A1| UNO
    UNO -->|D6| RELAY[Water Pump Relay]
    UNO -->|D7| LED[Healthy Status LED]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
