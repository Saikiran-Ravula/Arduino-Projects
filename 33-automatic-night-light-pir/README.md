# Automatic Night-Light with PIR & Ambient Light Override

Saves energy by activating a hallway lamp relay only when two conditions are met simultaneously: the room is dark (LDR) and human motion is detected (PIR).

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| PIR Motion Sensor | OUT | D2 |
| LDR Voltage Divider | Signal | A0 |
| Lamp Relay Module | IN | D6 |

## Circuit Diagram
```mermaid
graph LR
    PIR[PIR Motion Sensor] -->|D2| UNO[Arduino Uno]
    LDR[LDR Light Sensor] -->|A0| UNO
    UNO -->|D6| RELAY[Hallway Lamp Relay]
```
