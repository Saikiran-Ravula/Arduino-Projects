# Rain Detection Alarm System

Monitors conductive rainfall traces on a raindrop sensor plate and triggers an audio-visual alert when precipitation drops the analog resistance below threshold.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Rain Sensor Module | A0 | A0 |
| Buzzer | + | D8 |
| Alert LED | Anode (+) | D9 |

## Circuit Diagram
```mermaid
graph LR
    RAIN[Rain Plate Module] -->|A0| UNO[Arduino Uno]
    UNO -->|D8| BUZ[Buzzer]
    UNO -->|D9| LED[Indicator LED]
```
