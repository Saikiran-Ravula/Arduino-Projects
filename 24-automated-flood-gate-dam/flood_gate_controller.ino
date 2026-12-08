#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int GATE_SERVO = 6;
const int SIREN_PIN = 7;
const float DAM_HEIGHT_CM = 30.0;

Servo spillwayGate;
LiquidCrystal_I2C lcd(0x27, 16, 2);

float getWaterLevelCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long dur = pulseIn(ECHO_PIN, HIGH, 30000);
  float airGap = dur * 0.034 / 2.0;
  float level = DAM_HEIGHT_CM - airGap;
  return constrain(level, 0.0, DAM_HEIGHT_CM);
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(SIREN_PIN, OUTPUT);
  spillwayGate.attach(GATE_SERVO);
  spillwayGate.write(0);
  lcd.init();
  lcd.backlight();
}

void loop() {
  float waterLevel = getWaterLevelCm();
  int gateAngle = 0;

  lcd.setCursor(0, 0);
  lcd.print("Level: "); lcd.print(waterLevel, 1); lcd.print(" cm   ");

  if (waterLevel > 22.0) {
    gateAngle = 90; // Full spillway discharge
    tone(SIREN_PIN, 1800);
    lcd.setCursor(0, 1); lcd.print("DANGER: GATE 90 ");
  } else if (waterLevel > 15.0) {
    gateAngle = 45; // Partial release
    noTone(SIREN_PIN);
    lcd.setCursor(0, 1); lcd.print("WARN: GATE 45   ");
  } else {
    gateAngle = 0;  // Gate closed
    noTone(SIREN_PIN);
    lcd.setCursor(0, 1); lcd.print("SAFE: GATE 0    ");
  }

  spillwayGate.write(gateAngle);
  delay(400);
}
