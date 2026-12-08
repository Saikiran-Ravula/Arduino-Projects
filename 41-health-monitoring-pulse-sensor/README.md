# Health Monitoring System Using Pulse Sensor

Measures real-time photoplethysmographic heart rate (BPM) using an optical pulse sensor on `A0`, displays live BPM and resting status (`LOW`, `NORMAL`, `HIGH`) on a 16x2 I2C LCD, and emits a heartbeat chirp via a piezo buzzer.

## Components Required
- Arduino Uno / Nano
- Optical Pulse Sensor Module
- 16x2 I2C LCD Display
- Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin | Notes |
| :--- | :--- | :--- | :--- |
| Pulse Sensor | Signal (S) | A0 | Analog heartbeat waveform |
| I2C LCD | SDA / SCL | A4 / A5 | Displays live BPM & status |
| Piezo Buzzer | + | D8 | Short heartbeat tick |

## Circuit Diagram
```mermaid
graph LR
    PULSE[Optical Pulse Sensor] -->|A0| UNO[Arduino Uno]
    UNO -->|I2C A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D8| BUZ[Piezo Buzzer]
```
