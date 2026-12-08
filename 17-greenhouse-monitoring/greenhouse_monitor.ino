#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTPIN 2
#define DHTTYPE DHT11
const int SOIL_PIN = A0;
const int FAN_RELAY = 6;
const int PUMP_RELAY = 7;

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
  pinMode(FAN_RELAY, OUTPUT);
  pinMode(PUMP_RELAY, OUTPUT);
}

void loop() {
  float temp = dht.readTemperature();
  int soil = analogRead(SOIL_PIN);

  digitalWrite(FAN_RELAY, (temp > 32.0) ? LOW : HIGH);
  digitalWrite(PUMP_RELAY, (soil > 650) ? LOW : HIGH);

  lcd.setCursor(0, 0);
  lcd.print("Temp: "); lcd.print(temp, 1); lcd.print(" C   ");
  lcd.setCursor(0, 1);
  lcd.print("Soil Raw: "); lcd.print(soil); lcd.print("   ");
  delay(1000);
}
