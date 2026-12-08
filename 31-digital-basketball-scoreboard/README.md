# Digital Basketball / Table-Tennis Scoreboard with Shot Clock

Automatically detects baskets via an IR hoop sensor, tracks Home vs. Guest scores on an I2C LCD, and counts down a 24-second shot clock with an end-of-period horn.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| IR Hoop Sensor | OUT | D2 |
| Guest Score Button | Pin 1 | D3 (`INPUT_PULLUP`) |
| Reset Match Button | Pin 1 | D4 (`INPUT_PULLUP`) |
| I2C LCD | SDA / SCL | A4 / A5 |
| Shot-Clock Horn | + | D8 |

## Circuit Diagram
```mermaid
graph LR
    IR[IR Hoop Sensor] -->|D2| UNO[Arduino Uno]
    BTN[Score/Reset Buttons] -->|D3/D4| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D8| BUZ[Shot Clock Buzzer]
```
