#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define SS_PIN 10
#define RST_PIN 9
const int REMOVE_BTN = 2;
const int BUZZER_PIN = 7;

MFRC522 rfid(SS_PIN, RST_PIN);
LiquidCrystal_I2C lcd(0x27, 16, 2);

int totalBill = 0;

void setup() {
  SPI.begin();
  rfid.PCD_Init();
  pinMode(REMOVE_BTN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.print("Smart Cart Ready");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) return;

  // Map first UID byte parity/value to sample item prices
  byte tagCode = rfid.uid.uidByte[0];
  int itemPrice = (tagCode % 2 == 0) ? 50 : 120;
  String itemName = (tagCode % 2 == 0) ? "Milk Rs.50" : "Rice Rs.120";

  bool removeMode = (digitalRead(REMOVE_BTN) == LOW);
  if (removeMode) {
    totalBill = max(0, totalBill - itemPrice);
  } else {
    totalBill += itemPrice;
  }

  tone(BUZZER_PIN, removeMode ? 800 : 1800, 120);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(removeMode ? "-" : "+"); lcd.print(itemName);
  lcd.setCursor(0, 1);
  lcd.print("Total: Rs."); lcd.print(totalBill);

  rfid.PICC_HaltA();
  delay(1200);
}
