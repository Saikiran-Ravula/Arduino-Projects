# Joystick-Controlled OLED Space Dodger Arcade Game

Uses a 2-axis analog thumb joystick and a 0.96" I2C OLED display (`SSD1306`) to pilot a spaceship dodging incoming asteroids with live score tracking and collision sound effects.

## Required Libraries
- `Adafruit GFX Library`
- `Adafruit SSD1306`

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Analog Joystick VRY | VRY | A0 |
| Analog Joystick SW | SW | D2 (`INPUT_PULLUP`) |
| 0.96" I2C OLED | SDA / SCL | A4 / A5 |
| Piezo Buzzer | + | D8 |

## Circuit Diagram
```mermaid
graph LR
    JOY[Analog Joystick] -->|A0 + D2| UNO[Arduino Uno]
    UNO -->|I2C A4/A5| OLED[0.96in SSD1306 OLED]
    UNO -->|D8| BUZ[Piezo Buzzer]
```
