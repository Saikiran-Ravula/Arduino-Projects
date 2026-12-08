#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int IR_START = 2;
const int IR_END = 3;
const float SENSOR_DISTANCE_M = 0.20;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(IR_START, INPUT);
  pinMode(IR_END, INPUT);
  lcd.init();
  lcd.backlight();
  lcd.print("Speed Trap Ready");
}

void loop() {
  if (digitalRead(IR_START) == LOW) {
    unsigned long t1 = micros();
    while (digitalRead(IR_END) == HIGH);
    unsigned long t2 = micros();

    float timeSec = (t2 - t1) / 1000000.0;
    float speedMps = SENSOR_DISTANCE_M / timeSec;
    float speedKmph = speedMps * 3.6;

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(speedMps, 2); lcd.print(" m/s");
    lcd.setCursor(0, 1);
    lcd.print(speedKmph, 1); lcd.print(" km/h");
    delay(2000);
  }
}
