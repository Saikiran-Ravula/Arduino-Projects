#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define SS_PIN 10
#define RST_PIN 9
const int MODE_BTN = 2; // Toggle CHECK-OUT vs CHECK-IN
const int BUZZER_PIN = 7;

MFRC522 rfid(SS_PIN, RST_PIN);
LiquidCrystal_I2C lcd(0x27, 16, 2);
bool checkOutMode = true;

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();
  pinMode(MODE_BTN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  if (digitalRead(MODE_BTN) == LOW) {
    checkOutMode = !checkOutMode;
    delay(300);
  }

  lcd.setCursor(0, 0);
  lcd.print(checkOutMode ? "MODE: CHECK-OUT " : "MODE: CHECK-IN  ");
  lcd.setCursor(0, 1);
  lcd.print("Tap Book RFID...");

  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) return;

  String bookUID = "";
  for (byte i = 0; i < rfid.uid.size; i++) {
    bookUID += String(rfid.uid.uidByte[i], HEX);
  }
  bookUID.toUpperCase();

  tone(BUZZER_PIN, 1800, 120);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Book: " + bookUID);
  lcd.setCursor(0, 1);
  lcd.print(checkOutMode ? "Status: ISSUED" : "Status: RETURNED");

  Serial.print(checkOutMode ? "ISSUED," : "RETURNED,");
  Serial.println(bookUID);

  rfid.PICC_HaltA();
  delay(1500);
}
