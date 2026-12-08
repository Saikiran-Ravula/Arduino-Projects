#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int MQ3_PIN = A0;
const int IGNITION_RELAY = 6;
const int BUZZER_PIN = 7;
const int ALCOHOL_LIMIT = 400;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(IGNITION_RELAY, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int bacRaw = analogRead(MQ3_PIN);

  lcd.setCursor(0, 0);
  lcd.print("Breath Val: "); lcd.print(bacRaw); lcd.print("   ");

  if (bacRaw > ALCOHOL_LIMIT) {
    digitalWrite(IGNITION_RELAY, HIGH); // Cut starter motor relay
    tone(BUZZER_PIN, 2000);
    lcd.setCursor(0, 1);
    lcd.print("ENGINE LOCKED!  ");
  } else {
    digitalWrite(IGNITION_RELAY, LOW);  // Enable starter relay
    noTone(BUZZER_PIN);
    lcd.setCursor(0, 1);
    lcd.print("SAFE TO DRIVE   ");
  }
  delay(300);
}
