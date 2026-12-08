# Emergency Vehicle Priority Traffic Light (MAX9814 / MAX9817)

Samples peak-to-peak acoustic amplitude from a MAX9814/MAX9817 microphone amplifier to detect high-decibel ambulance sirens and immediately switches the emergency lane to Green.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MAX9814/9817 Mic | OUT | A0 |
| Lane A (R / Y / G) | Anodes | D2, D3, D4 |
| Lane B (R / Y / G) | Anodes | D5, D6, D7 |

## Circuit Diagram
```mermaid
graph LR
    MIC[MAX9814/9817 Mic] -->|A0 Peak-to-Peak| UNO[Arduino Uno]
    UNO -->|D2-D4| LA[Lane A Traffic Lights]
    UNO -->|D5-D7| LB[Lane B Traffic Lights]
```
