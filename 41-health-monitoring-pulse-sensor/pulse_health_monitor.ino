#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int PULSE_PIN = A0;
const int BUZZER_PIN = 8;
const int THRESHOLD = 550;

LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned long lastBeatTime = 0;
bool pulseDetected = false;
int bpm = 0;

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.print("Pulse Monitor");
}

void loop() {
  int signal = analogRead(PULSE_PIN);

  if (signal > THRESHOLD && !pulseDetected) {
    pulseDetected = true;
    unsigned long now = millis();
    unsigned long ibi = now - lastBeatTime;
    if (ibi > 300 && ibi < 2000) {
      bpm = 60000 / ibi;
      tone(BUZZER_PIN, 1800, 30);

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Heart Rate: ");
      lcd.print(bpm);
      lcd.print(" BPM");
      lcd.setCursor(0, 1);
      if (bpm < 60) lcd.print("Status: LOW     ");
      else if (bpm > 100) lcd.print("Status: HIGH    ");
      else lcd.print("Status: NORMAL  ");
    }
    lastBeatTime = now;
  }

  if (signal < THRESHOLD - 30) {
    pulseDetected = false;
  }
  delay(10);
}
