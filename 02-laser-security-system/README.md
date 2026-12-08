# Laser Security System

A perimeter tripwire alarm that directs a continuous laser beam onto an LDR sensor; breaking the beam triggers a dual-tone piezoelectric alarm and visual alert.

## Components Required
- Arduino Uno
- 5V KY-008 Laser Transmitter Module
- LDR Sensor + 10kΩ Resistor
- Active/Passive Buzzer & Indicator LED

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Laser Module | S (Signal) | D7 |
| LDR Voltage Divider | OUT | A0 |
| Buzzer | + | D8 |
| Alert LED | Anode (+) | D13 |

## Circuit Diagram
```mermaid
graph LR
    UNO[Arduino Uno] -->|D7| LASER[5V Laser Module]
    LASER -.->|Light Beam| LDR[LDR Sensor]
    LDR -->|A0| UNO
    UNO -->|D8| BUZ[Piezo Buzzer]
    UNO -->|D13| LED[Status LED]
```
