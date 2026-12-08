# Earthquake / Seismic Vibration Early Warning Alarm

Monitors 3-axis acceleration magnitude using an MPU6050 IMU to detect sudden seismic tremors above 0.25g deviation, triggering an alarm siren and cutting a safety relay.

## Components Required
- Arduino Uno
- MPU6050 3-Axis Accelerometer/Gyroscope
- 16x2 I2C LCD Display
- 5V Relay Module & Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MPU6050 | SDA / SCL | A4 / A5 |
| I2C LCD | SDA / SCL | A4 / A5 |
| Safety Relay | IN | D7 |
| Alarm Buzzer | + | D8 |

## Circuit Diagram
```mermaid
graph LR
    MPU[MPU6050 IMU] -->|I2C A4/A5| UNO[Arduino Uno]
    UNO -->|I2C A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D7| RELAY[Mains Cutoff Relay]
    UNO -->|D8| BUZ[Alarm Siren]
```
