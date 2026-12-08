#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int MQ135_PIN = A0;
const int SOUND_PIN = A1;
const int ALERT_LED = 7;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(ALERT_LED, OUTPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int airQuality = analogRead(MQ135_PIN);
  int noiseLevel = analogRead(SOUND_PIN);

  lcd.setCursor(0, 0);
  lcd.print("AQI Raw: "); lcd.print(airQuality); lcd.print("    ");
  lcd.setCursor(0, 1);
  lcd.print("Noise:   "); lcd.print(noiseLevel); lcd.print("    ");

  digitalWrite(ALERT_LED, (airQuality > 450 || noiseLevel > 600) ? HIGH : LOW);
  delay(500);
}
