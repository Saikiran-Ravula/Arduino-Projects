# Intelligent Noise and Air Quality Monitoring System

Continuously monitors ambient air pollution (MQ-135) and acoustic noise levels on a 16x2 I2C LCD, activating a hazard LED when either metric exceeds safe limits.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MQ-135 Air Sensor | A0 | A0 |
| Sound Sensor | A0 | A1 |
| I2C LCD | SDA / SCL | A4 / A5 |
| Alert LED | Anode (+) | D7 |

## Circuit Diagram
```mermaid
graph LR
    MQ[MQ-135 Sensor] -->|A0| UNO[Arduino Uno]
    SND[Sound Sensor] -->|A1| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D7| LED[Hazard LED]
```
