#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int TDS_PIN = A0;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int raw = analogRead(TDS_PIN);
  float voltage = raw * (5.0 / 1024.0);
  float tdsValue = (133.42 * pow(voltage, 3) - 255.86 * pow(voltage, 2) + 857.39 * voltage) * 0.5;

  lcd.setCursor(0, 0);
  lcd.print("TDS: "); lcd.print(tdsValue, 0); lcd.print(" ppm    ");
  lcd.setCursor(0, 1);
  lcd.print(tdsValue < 300 ? "Status: Drinkable" : "Status: Impure   ");
  delay(800);
}
