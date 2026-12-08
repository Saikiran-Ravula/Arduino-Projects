#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTPIN 2
#define DHTTYPE DHT11
const int MQ135_PIN = A0;
const int BLOWER_RELAY = 6;
const int ALARM_LED = 7;

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
  pinMode(BLOWER_RELAY, OUTPUT);
  pinMode(ALARM_LED, OUTPUT);
  digitalWrite(BLOWER_RELAY, HIGH); // Active-LOW OFF
}

void loop() {
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();
  int gasVal = analogRead(MQ135_PIN);

  bool spoilageRisk = (temp > 30.0 || hum > 72.0 || gasVal > 420);

  digitalWrite(BLOWER_RELAY, spoilageRisk ? LOW : HIGH);
  digitalWrite(ALARM_LED, spoilageRisk ? HIGH : LOW);

  lcd.setCursor(0, 0);
  lcd.print("T:"); lcd.print(temp, 0); lcd.print("C H:"); lcd.print(hum, 0); lcd.print("%   ");
  lcd.setCursor(0, 1);
  lcd.print(spoilageRisk ? "AERATION FAN ON " : "SILO OPTIMAL    ");
  delay(1000);
}
