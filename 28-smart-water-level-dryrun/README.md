# Smart Over-Tank Water Level Controller (Dry-Run Safe)

Automates overhead water tank refilling using float/level switches while protecting the pump motor from burning out if the underground sump runs dry.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| Underground Sump Float | Signal | D2 (`INPUT_PULLUP`) |
| Overhead Tank Low Switch | Signal | D3 (`INPUT_PULLUP`) |
| Overhead Tank High Switch | Signal | D4 (`INPUT_PULLUP`) |
| Water Pump Relay | IN | D6 |
| I2C LCD | SDA / SCL | A4 / A5 |

## Circuit Diagram
```mermaid
graph LR
    SUMP[Sump Float Sensor] -->|D2| UNO[Arduino Uno]
    TANK[Tank Low/High Switches] -->|D3/D4| UNO
    UNO -->|D6| PUMP[Pump Relay]
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
```
