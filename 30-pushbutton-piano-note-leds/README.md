# 8-Key Arduino Pushbutton Piano with Note LEDs

Plays a complete C4–C5 major musical scale across 8 tactile keys while illuminating a dedicated indicator LED above each pressed note.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Piano Keys 1–8 | Pins | D2 to D9 (`INPUT_PULLUP`) |
| Note LEDs 1–8 | Anodes | A0–A5, D11, D12 |
| Piezo Speaker | + | D10 |

## Circuit Diagram
```mermaid
graph LR
    KEYS[8x Tactile Keys] -->|D2-D9| UNO[Arduino Uno]
    UNO -->|D10 PWM| SPK[Piezo Speaker]
    UNO -->|A0-A5, D11-D12| LEDS[8x Note LEDs]
```
