#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int MOISTURE_PIN = A0;
const int LDR_PIN = A1;
const int PUMP_RELAY = 6;
const int HEALTH_LED = 7;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(PUMP_RELAY, OUTPUT);
  pinMode(HEALTH_LED, OUTPUT);
  digitalWrite(PUMP_RELAY, HIGH); // Active-LOW relay OFF
  lcd.init();
  lcd.backlight();
}

void loop() {
  int rawMoisture = analogRead(MOISTURE_PIN);
  int moisturePct = map(constrain(rawMoisture, 300, 1023), 1023, 300, 0, 100);
  int lightVal = analogRead(LDR_PIN);

  bool needsWater = (moisturePct < 35);
  digitalWrite(PUMP_RELAY, needsWater ? LOW : HIGH);
  digitalWrite(HEALTH_LED, !needsWater ? HIGH : LOW);

  lcd.setCursor(0, 0);
  lcd.print("Soil Moist: "); lcd.print(moisturePct); lcd.print("%   ");
  lcd.setCursor(0, 1);
  if (needsWater) {
    lcd.print("DRY - WATERING  ");
  } else if (lightVal < 250) {
    lcd.print("MOIST | LOW SUN ");
  } else {
    lcd.print("PLANT HEALTHY   ");
  }
  delay(500);
}
