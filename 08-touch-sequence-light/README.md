# Capacitive Touch Sequence Light

Uses a TTP223 capacitive touch sensor to cycle through 5 progressive lighting stages across 4 LEDs with each tap.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| TTP223 Touch Sensor | I/O | D2 |
| LEDs 1–4 | Anode (+) | D4, D5, D6, D7 |

## Circuit Diagram
```mermaid
graph LR
    TTP[TTP223 Touch Sensor] -->|D2| UNO[Arduino Uno]
    UNO -->|D4-D7| LEDS[4x Sequential LEDs]
```
