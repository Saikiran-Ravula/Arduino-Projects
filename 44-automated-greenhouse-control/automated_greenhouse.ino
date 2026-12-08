#include <DHT.h>
#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTPIN 2
#define DHTTYPE DHT11
const int SOIL_PIN = A0;
const int FAN_RELAY = 6;
const int PUMP_RELAY = 7;
const int VENT_SERVO = 9;

DHT dht(DHTPIN, DHTTYPE);
Servo roofVent;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  pinMode(FAN_RELAY, OUTPUT);
  pinMode(PUMP_RELAY, OUTPUT);
  digitalWrite(FAN_RELAY, HIGH);
  digitalWrite(PUMP_RELAY, HIGH);
  roofVent.attach(VENT_SERVO);
  roofVent.write(0);
  lcd.init();
  lcd.backlight();
}

void loop() {
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();
  int soilVal = analogRead(SOIL_PIN);

  bool highHeat = (temp > 31.0);
  bool drySoil = (soilVal > 650);

  digitalWrite(FAN_RELAY, highHeat ? LOW : HIGH);
  digitalWrite(PUMP_RELAY, drySoil ? LOW : HIGH);
  roofVent.write(highHeat ? 75 : 0);

  lcd.setCursor(0, 0);
  lcd.print("T:"); lcd.print(temp, 0); lcd.print("C H:"); lcd.print(hum, 0); lcd.print("%   ");
  lcd.setCursor(0, 1);
  lcd.print("Fan:"); lcd.print(highHeat ? "ON " : "OFF");
  lcd.print(" Pump:"); lcd.print(drySoil ? "ON " : "OFF");
  delay(1000);
}
