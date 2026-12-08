# RC Car Lap Timer & Finish-Line Speed Gate

Uses an IR break-beam finish gate to time RC car laps to hundredths of a second, tracking total lap count and fastest personal-best lap on a 16x2 I2C LCD.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Finish-Line IR Sensor | OUT | D2 |
| I2C LCD | SDA / SCL | A4 / A5 |
| Lap Chime Buzzer | + | D8 |

## Circuit Diagram
```mermaid
graph LR
    IR[Finish Line IR Gate] -->|D2| UNO[Arduino Uno]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D8| BUZ[Lap Chime Buzzer]
```
