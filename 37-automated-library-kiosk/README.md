# Automated Library Book Check-In / Check-Out Kiosk

Uses an MFRC522 RFID reader, mode toggle button, and 16x2 I2C LCD to issue and return RFID-tagged library books while logging transactions over Serial.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MFRC522 RFID | SDA / RST | D10 / D9 |
| MFRC522 SPI | SCK / MOSI / MISO | D13 / D11 / D12 |
| Mode Toggle Button | Pin 1 | D2 (`INPUT_PULLUP`) |
| I2C LCD | SDA / SCL | A4 / A5 |
| Buzzer | + | D7 |

## Circuit Diagram
```mermaid
graph LR
    RFID[MFRC522 Reader] -->|SPI D9-D13| UNO[Arduino Uno]
    BTN[Check-In/Out Button] -->|D2| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|USB Serial| PC[Library Log]
```
