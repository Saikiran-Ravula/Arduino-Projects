#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int LDR_PIN = A0;
const int LED_LOW = 5;
const int LED_MED = 6;
const int LED_HIGH = 7;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(LED_LOW, OUTPUT);
  pinMode(LED_MED, OUTPUT);
  pinMode(LED_HIGH, OUTPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int rawAdc = analogRead(LDR_PIN);
  int intensityPct = map(rawAdc, 0, 1023, 0, 100);
  int approxLux = map(rawAdc, 0, 1023, 0, 1000);

  digitalWrite(LED_LOW, intensityPct >= 10 ? HIGH : LOW);
  digitalWrite(LED_MED, intensityPct >= 45 ? HIGH : LOW);
  digitalWrite(LED_HIGH, intensityPct >= 80 ? HIGH : LOW);

  lcd.setCursor(0, 0);
  lcd.print("Light: "); lcd.print(intensityPct); lcd.print("% ("); lcd.print(approxLux); lcd.print("lx) ");
  lcd.setCursor(0, 1);
  if (intensityPct < 30) lcd.print("Level: DIM / DARK ");
  else if (intensityPct < 75) lcd.print("Level: MODERATE   ");
  else lcd.print("Level: BRIGHT SUN ");
  delay(250);
}
