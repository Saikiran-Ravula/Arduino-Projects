#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int MQ9_PIN = A0;
const int EXHAUST_RELAY = 6;
const int BUZZER_PIN = 7;
const int CO_GAS_THRESHOLD = 420;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(EXHAUST_RELAY, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(EXHAUST_RELAY, HIGH); // Active-LOW OFF
  lcd.init();
  lcd.backlight();
}

void loop() {
  int gasLevel = analogRead(MQ9_PIN);
  bool hazard = (gasLevel > CO_GAS_THRESHOLD);

  digitalWrite(EXHAUST_RELAY, hazard ? LOW : HIGH);
  if (hazard) {
    tone(BUZZER_PIN, 2000);
  } else {
    noTone(BUZZER_PIN);
  }

  lcd.setCursor(0, 0);
  lcd.print("MQ-9 Gas: "); lcd.print(gasLevel); lcd.print("    ");
  lcd.setCursor(0, 1);
  lcd.print(hazard ? "CO/GAS DANGER!  " : "AIR QUALITY SAFE");
  delay(300);
}
