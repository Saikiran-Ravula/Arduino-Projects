# Real-Time ECG Heart Rate Monitor (AD8232)

Captures cardiac electrical waveforms via an AD8232 single-lead ECG front-end with lead-off detection, plotting real-time PQRST complexes in the Arduino Serial Plotter.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| AD8232 OUTPUT | OUTPUT | A0 |
| AD8232 LO+ / LO- | LO+ / LO- | D10 / D11 |
| AD8232 3.3V | 3.3V | 3.3V |

## Circuit Diagram
```mermaid
graph LR
    ECG[AD8232 ECG Sensor] -->|A0 + D10/D11| UNO[Arduino Uno]
    UNO -->|USB Serial Plotter| PC[Live ECG Waveform]
```
