#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define SS_PIN 10
#define RST_PIN 9
#define BUZZER_PIN 7

MFRC522 rfid(SS_PIN, RST_PIN);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();
  lcd.init();
  lcd.backlight();
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.println("CLEARDATA");
  Serial.println("LABEL,Date,Time,Card_UID,Status");

  lcd.setCursor(0, 0);
  lcd.print("Scan RFID Card");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) {
    return;
  }

  String uidStr = "";
  for (byte i = 0; i < rfid.uid.size; i++) {
    uidStr += String(rfid.uid.uidByte[i] < 0x10 ? "0" : "");
    uidStr += String(rfid.uid.uidByte[i], HEX);
  }
  uidStr.toUpperCase();

  digitalWrite(BUZZER_PIN, HIGH);
  delay(100);
  digitalWrite(BUZZER_PIN, LOW);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ID: " + uidStr);
  lcd.setCursor(0, 1);
  lcd.print("Logged to Excel");

  Serial.print("DATA,DATE,TIME,");
  Serial.print(uidStr);
  Serial.println(",Present");

  rfid.PICC_HaltA();
  delay(1500);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Scan RFID Card");
}
