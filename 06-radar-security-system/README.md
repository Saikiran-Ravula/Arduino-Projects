# Ultrasonic Radar Security System

Sweeps an HC-SR04 ultrasonic sensor across 15°–165° on an SG90 servo motor and streams `angle,distance.` packets over Serial to render a real-time green radar sweep in Processing IDE.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| HC-SR04 | TRIG / ECHO | D10 / D11 |
| SG90 Servo | Signal | D12 |

## Circuit Diagram
```mermaid
graph LR
    SERVO[SG90 Servo] <-->|D12| UNO[Arduino Uno]
    US[HC-SR04 Sensor] -->|D10/D11| UNO
    UNO -->|USB Serial 9600| PROC[Processing IDE Radar GUI]
```
