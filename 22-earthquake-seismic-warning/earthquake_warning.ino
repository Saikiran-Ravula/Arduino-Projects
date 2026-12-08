#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int MPU_ADDR = 0x68;
const int BUZZER_PIN = 8;
const int RELAY_PIN = 7;
const float QUAKE_THRESHOLD_G = 0.25; // Deviation from 1.0g baseline

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Wire.begin();
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x6B);
  Wire.write(0); // Wake up MPU6050
  Wire.endTransmission(true);

  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); // Active-LOW relay OFF

  lcd.init();
  lcd.backlight();
  lcd.print("Seismic Monitor");
}

void loop() {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);
  Wire.endTransmission(false);
  Wire.requestFrom(MPU_ADDR, 6, true);

  int16_t ax = Wire.read() << 8 | Wire.read();
  int16_t ay = Wire.read() << 8 | Wire.read();
  int16_t az = Wire.read() << 8 | Wire.read();

  float gx = ax / 16384.0;
  float gy = ay / 16384.0;
  float gz = az / 16384.0;
  float totalG = sqrt(gx * gx + gy * gy + gz * gz);
  float deltaG = abs(totalG - 1.0);

  lcd.setCursor(0, 1);
  lcd.print("Delta G: ");
  lcd.print(deltaG, 2);
  lcd.print("g   ");

  if (deltaG > QUAKE_THRESHOLD_G) {
    digitalWrite(RELAY_PIN, LOW); // Cut mains/gas safety relay
    tone(BUZZER_PIN, 2200);
    lcd.setCursor(0, 0);
    lcd.print("QUAKE ALERT!    ");
    delay(3000);
    noTone(BUZZER_PIN);
    digitalWrite(RELAY_PIN, HIGH);
    lcd.setCursor(0, 0);
    lcd.print("Seismic Monitor ");
  }
  delay(80);
}
