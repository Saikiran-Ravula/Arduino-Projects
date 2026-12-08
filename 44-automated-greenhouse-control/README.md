# Automated Greenhouse Microclimate Control System

Regulates greenhouse temperature, humidity, and soil moisture using a DHT11 sensor and soil probe to control a cooling exhaust fan, drip-irrigation pump relay, and servo-actuated roof vent.

## Components Required
- Arduino Uno / Nano
- DHT11 Temperature & Humidity Sensor
- Soil Moisture Sensor
- 2-Channel 5V Relay Module
- SG90 Micro Servo & 16x2 I2C LCD

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| DHT11 Sensor | DATA | D2 | Digital temperature/humidity |
| Soil Moisture Sensor | A0 | A0 | Analog soil dryness check |
| Cooling Fan Relay | IN1 | D6 | Active-LOW fan control |
| Drip Pump Relay | IN2 | D7 | Active-LOW irrigation pump |
| Roof Vent Servo | Signal | D9 (PWM) | Opens to 75° when hot |
| I2C LCD | SDA / SCL | A4 / A5 | Live climate readout |

## Circuit Diagram
```mermaid
graph LR
    DHT[DHT11 Sensor] -->|D2| UNO[Arduino Uno]
    SOIL[Soil Sensor] -->|A0| UNO
    UNO -->|D6/D7| RELAY[2-Ch Fan & Pump Relay]
    UNO -->|D9 PWM| SERVO[Roof Vent Servo]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
