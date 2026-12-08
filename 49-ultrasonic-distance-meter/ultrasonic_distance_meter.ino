#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int UNIT_BTN = 2; // Toggle cm vs inches

LiquidCrystal_I2C lcd(0x27, 16, 2);
bool showInches = false;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(UNIT_BTN, INPUT_PULLUP);
  lcd.init();
  lcd.backlight();
}

void loop() {
  if (digitalRead(UNIT_BTN) == LOW) {
    showInches = !showInches;
    delay(300);
  }

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  float distCm = duration * 0.034 / 2.0;
  float distIn = distCm / 2.54;

  lcd.setCursor(0, 0);
  lcd.print("Digital Ruler   ");
  lcd.setCursor(0, 1);
  if (duration == 0) {
    lcd.print("Out of Range    ");
  } else if (showInches) {
    lcd.print("Dist: "); lcd.print(distIn, 1); lcd.print(" in     ");
  } else {
    lcd.print("Dist: "); lcd.print(distCm, 1); lcd.print(" cm     ");
  }
  delay(200);
}
