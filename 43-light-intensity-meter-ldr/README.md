# Light Intensity Measurement System Using LDR

Measures ambient illuminance using an LDR voltage divider on `A0`, converts readings into percentage and approximate lux scale on a 16x2 I2C LCD, and drives a 3-LED intensity indicator bar.

## Components Required
- Arduino Uno / Nano
- Photoresistor (LDR) + 10kΩ Resistor
- 16x2 I2C LCD Display
- 3x Indicator LEDs + 220Ω Resistors

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| LDR + 10kΩ Divider | Signal | A0 | Analog illuminance voltage |
| Intensity LEDs 1–3 | Anodes (+) | D5, D6, D7 | Low / Medium / High light |
| I2C LCD | SDA / SCL | A4 / A5 | Displays % and lux estimate |

## Circuit Diagram
```mermaid
graph LR
    LDR[LDR + 10k Divider] -->|A0| UNO[Arduino Uno]
    UNO -->|D5-D7| LEDS[3x Intensity LEDs]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
