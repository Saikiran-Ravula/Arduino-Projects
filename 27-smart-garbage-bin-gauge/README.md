# Smart Garbage Bin with Ultrasonic Lid & Fill-Level Gauge

Uses two HC-SR04 sensors: a front proximity sensor that opens the motorized servo lid hands-free, and an internal downward sensor that displays trash fill level across Green/Yellow/Red LEDs.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Hand Proximity HC-SR04 | TRIG / ECHO | D2 / D3 |
| Internal Fill HC-SR04 | TRIG / ECHO | D4 / D5 |
| Lid Actuator Servo | Signal | D6 |
| Fill LEDs (Green/Yellow/Red) | Anodes | D8, D9, D10 |

## Circuit Diagram
```mermaid
graph LR
    HUS[Hand Ultrasonic] -->|D2/D3| UNO[Arduino Uno]
    BUS[Internal Fill Ultrasonic] -->|D4/D5| UNO
    UNO -->|D6| SERVO[Lid Servo]
    UNO -->|D8-D10| LEDS[Fill Level LEDs]
```
