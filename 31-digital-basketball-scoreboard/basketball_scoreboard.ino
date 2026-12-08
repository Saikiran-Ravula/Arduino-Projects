#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int IR_HOOP = 2;
const int BTN_TEAM_B = 3;
const int BTN_RESET = 4;
const int BUZZER_PIN = 8;

LiquidCrystal_I2C lcd(0x27, 16, 2);

int scoreA = 0, scoreB = 0;
int shotClock = 24;
unsigned long lastSec = 0;

void setup() {
  pinMode(IR_HOOP, INPUT);
  pinMode(BTN_TEAM_B, INPUT_PULLUP);
  pinMode(BTN_RESET, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  if (digitalRead(BTN_RESET) == LOW) {
    scoreA = 0; scoreB = 0; shotClock = 24;
    delay(300);
  }

  if (digitalRead(IR_HOOP) == LOW) {
    scoreA += 2;
    shotClock = 24;
    tone(BUZZER_PIN, 1600, 150);
    delay(500);
  }

  if (digitalRead(BTN_TEAM_B) == LOW) {
    scoreB += 2;
    shotClock = 24;
    tone(BUZZER_PIN, 1400, 150);
    delay(300);
  }

  if (millis() - lastSec >= 1000) {
    lastSec = millis();
    if (shotClock > 0) shotClock--;
    if (shotClock == 0) tone(BUZZER_PIN, 900, 600);
  }

  lcd.setCursor(0, 0);
  lcd.print("HOME:"); lcd.print(scoreA); lcd.print(" GUEST:"); lcd.print(scoreB); lcd.print("  ");
  lcd.setCursor(0, 1);
  lcd.print("Shot Clock: "); lcd.print(shotClock); lcd.print("s   ");
}
