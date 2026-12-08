# Sound-Reactive 10-LED VU Meter Bar Graph

Samples peak-to-peak audio envelope amplitude from a microphone sensor module and drives a 10-LED bar graph display in real time with music and voice levels.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Microphone Module | A0 | A0 |
| VU Bar LEDs 1–10 | Anodes (+) | D2 through D11 (via 220Ω) |

## Circuit Diagram
```mermaid
graph LR
    MIC[Microphone Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|D2-D11| BAR[10-LED VU Bar Graph]
```
