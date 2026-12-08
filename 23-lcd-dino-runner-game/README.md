# Chrome Dino Runner Game on 16x2 I2C LCD

Recreates the classic offline Dino runner arcade game on a 16x2 character LCD using custom CGRAM pixel sprites, a tactile jump pushbutton, and piezo sound effects.

## Components Required
- Arduino Uno
- 16x2 I2C LCD Display
- Tactile Pushbutton
- Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Jump Button | Pin 1 / Pin 2 | D2 / GND | Uses internal `INPUT_PULLUP` |
| I2C LCD | SDA / SCL | A4 / A5 | Custom CGRAM sprites |
| Piezo Buzzer | + | D8 | Jump & Game Over tones |

## Circuit Diagram
```mermaid
graph LR
    BTN[Jump Pushbutton] -->|D2| UNO[Arduino Uno]
    UNO -->|I2C A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D8| BUZ[Piezo Buzzer]
```
