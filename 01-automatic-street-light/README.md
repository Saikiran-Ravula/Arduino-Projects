# Automatic Street Light Management System

An energy-efficient street lighting controller using an Arduino Uno, an LDR voltage divider, and PWM-controlled LED arrays that automatically adjust brightness based on ambient light levels.

## Components Required
- Arduino Uno
- Light Dependent Resistor (LDR)
- 10kΩ Resistor
- 4x LEDs + 4x 220Ω Resistors

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| LDR + 10kΩ Divider | Signal | A0 | Analog light reading |
| Street LED 1–4 | Anode (+) | D3, D5, D6, D9 | PWM pins via 220Ω resistors |
| Common Ground | GND | GND | Shared ground |

## Circuit Diagram
```mermaid
graph LR
    LDR[LDR + 10k Divider] -->|A0| UNO[Arduino Uno]
    UNO -->|D3 PWM| L1[LED 1]
    UNO -->|D5 PWM| L2[LED 2]
    UNO -->|D6 PWM| L3[LED 3]
    UNO -->|D9 PWM| L4[LED 4]
```
