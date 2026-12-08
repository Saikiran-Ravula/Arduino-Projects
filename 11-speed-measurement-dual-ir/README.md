# Dual-IR Vehicle Speed Measurement System

Calculates object velocity in `m/s` and `km/h` by measuring microsecond transit time between two infrared obstacle sensors separated by 20 cm.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Entry IR Sensor | OUT | D2 |
| Exit IR Sensor | OUT | D3 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    IR1[IR Sensor 1] -->|D2 t1| UNO[Arduino Uno]
    IR2[IR Sensor 2] -->|D3 t2| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
