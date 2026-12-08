# Ultrasonic Object Width Calculator

Uses two opposing HC-SR04 ultrasonic sensors mounted at a fixed 30 cm span to compute the exact width of any object placed between them (`Width = Total_Span - (D1 + D2)`) and displays it on a 16x2 I2C LCD.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Left HC-SR04 | TRIG / ECHO | D2 / D3 |
| Right HC-SR04 | TRIG / ECHO | D4 / D5 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    S1[Left Ultrasonic] -->|D2/D3| UNO[Arduino Uno]
    S2[Right Ultrasonic] -->|D4/D5| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
