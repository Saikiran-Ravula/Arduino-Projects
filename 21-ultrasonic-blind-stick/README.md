# Ultrasonic Blind Stick with Dual-Height Haptic Feedback

An assistive smart cane featuring two HC-SR04 ultrasonic sensors—one angled forward for upper-body obstacles and one angled downward to detect stair drop-offs or potholes—delivering proportional haptic vibration pulses and audio tones.

## Components Required
- Arduino Uno / Nano
- 2x HC-SR04 Ultrasonic Sensors
- Coin Vibration Motor (with 2N2222 transistor + 1kΩ resistor)
- Active/Passive Piezo Buzzer

## Pinout & Wiring
| Component | Pin | Arduino Pin | Notes |
| :--- | :--- | :--- | :--- |
| Chest-Level HC-SR04 | TRIG / ECHO | D2 / D3 | Forward obstacle detection |
| Ground-Level HC-SR04 | TRIG / ECHO | D4 / D5 | Drop-off / pit detection |
| Vibration Motor Driver | Base / Signal | D6 | Via 1kΩ resistor to transistor |
| Piezo Buzzer | + | D7 | Audio alert feedback |

## Circuit Diagram
```mermaid
graph LR
    US1[Chest Ultrasonic] -->|D2/D3| UNO[Arduino Uno]
    US2[Ground Ultrasonic] -->|D4/D5| UNO
    UNO -->|D6| VIB[Haptic Vibration Motor]
    UNO -->|D7| BUZ[Piezo Buzzer]
```
