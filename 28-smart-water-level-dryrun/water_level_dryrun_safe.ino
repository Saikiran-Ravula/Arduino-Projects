#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int SUMP_FLOAT = 2;   // LOW = Water available in underground sump
const int TANK_LOW = 3;     // LOW = Overhead tank empty
const int TANK_HIGH = 4;    // LOW = Overhead tank full
const int PUMP_RELAY = 6;

LiquidCrystal_I2C lcd(0x27, 16, 2);
bool pumpRunning = false;

void setup() {
  pinMode(SUMP_FLOAT, INPUT_PULLUP);
  pinMode(TANK_LOW, INPUT_PULLUP);
  pinMode(TANK_HIGH, INPUT_PULLUP);
  pinMode(PUMP_RELAY, OUTPUT);
  digitalWrite(PUMP_RELAY, HIGH); // Active-LOW OFF
  lcd.init();
  lcd.backlight();
}

void loop() {
  bool sumpHasWater = (digitalRead(SUMP_FLOAT) == LOW);
  bool tankEmpty = (digitalRead(TANK_LOW) == HIGH);
  bool tankFull = (digitalRead(TANK_HIGH) == LOW);

  if (!sumpHasWater || tankFull) {
    pumpRunning = false;
  } else if (tankEmpty && sumpHasWater) {
    pumpRunning = true;
  }

  digitalWrite(PUMP_RELAY, pumpRunning ? LOW : HIGH);

  lcd.setCursor(0, 0);
  lcd.print("Sump: "); lcd.print(sumpHasWater ? "OK      " : "DRY-ERR!");
  lcd.setCursor(0, 1);
  lcd.print("Pump: "); lcd.print(pumpRunning ? "RUNNING " : "STOPPED ");
  delay(300);
}
