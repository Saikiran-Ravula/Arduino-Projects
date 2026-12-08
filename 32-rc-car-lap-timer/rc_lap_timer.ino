#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int IR_GATE = 2;
const int BUZZER_PIN = 8;

LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned long lapStart = 0;
float bestLap = 999.9;
int lapCount = 0;

void setup() {
  pinMode(IR_GATE, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.print("RC Lap Gate Ready");
  lapStart = millis();
}

void loop() {
  if (digitalRead(IR_GATE) == LOW) {
    unsigned long now = millis();
    float lapSec = (now - lapStart) / 1000.0;
    if (lapSec > 1.0) { // Ignore debounce
      lapCount++;
      if (lapSec < bestLap) bestLap = lapSec;
      lapStart = now;
      tone(BUZZER_PIN, 2000, 100);

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("L"); lcd.print(lapCount); lcd.print(": "); lcd.print(lapSec, 2); lcd.print("s");
      lcd.setCursor(0, 1);
      lcd.print("Best: "); lcd.print(bestLap, 2); lcd.print("s");
    }
    delay(400);
  }
}
