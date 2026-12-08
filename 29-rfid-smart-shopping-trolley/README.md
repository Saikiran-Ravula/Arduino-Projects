# RFID Smart Shopping Trolley with Auto-Billing

Scans MFRC522 RFID product tags placed inside a shopping cart, automatically adds item prices to a live total on a 16x2 I2C LCD, and subtracts items when the Remove button is held during rescanning.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MFRC522 RFID | SDA / RST | D10 / D9 |
| MFRC522 SPI | SCK / MOSI / MISO | D13 / D11 / D12 |
| Remove Item Button | Pin 1 | D2 (`INPUT_PULLUP`) |
| I2C LCD | SDA / SCL | A4 / A5 |
| Scan Buzzer | + | D7 |

## Circuit Diagram
```mermaid
graph LR
    RFID[MFRC522 Reader] -->|SPI D9-D13| UNO[Arduino Uno]
    BTN[Remove Mode Button] -->|D2| UNO
    UNO -->|A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D7| BUZ[Buzzer]
```
