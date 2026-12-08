# RFID Based Attendance System (LCD + Live Excel Logging)

Reads 13.56 MHz MFRC522 RFID tags, displays confirmation on a 16x2 I2C LCD, and streams timestamped CSV attendance rows directly into Microsoft Excel via PLX-DAQ.

## Required Libraries
- `MFRC522` by GithubCommunity
- `LiquidCrystal_I2C` by Frank de Brabander

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| MFRC522 SDA / SS | SDA | D10 |
| MFRC522 SCK | SCK | D13 |
| MFRC522 MOSI | MOSI | D11 |
| MFRC522 MISO | MISO | D12 |
| MFRC522 RST | RST | D9 |
| MFRC522 VCC | 3.3V | 3.3V (Do NOT use 5V) |
| I2C LCD | SDA / SCL | A4 / A5 |
| Buzzer | + | D7 |

## Circuit Diagram
```mermaid
graph LR
    RFID[MFRC522 Reader] -->|SPI D9-D13| UNO[Arduino Uno]
    UNO -->|I2C A4/A5| LCD[16x2 I2C LCD]
    UNO -->|D7| BUZ[Buzzer]
    UNO -->|USB Serial PLX-DAQ| PC[Microsoft Excel Sheet]
```
