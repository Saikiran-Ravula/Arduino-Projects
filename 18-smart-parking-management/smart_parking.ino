#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int IR_ENTRY = 2;
const int SLOT1_IR = 3;
const int SLOT2_IR = 4;
const int GATE_SERVO = 9;

Servo gate;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  pinMode(IR_ENTRY, INPUT);
  pinMode(SLOT1_IR, INPUT);
  pinMode(SLOT2_IR, INPUT);
  gate.attach(GATE_SERVO);
  gate.write(0);
  lcd.init();
  lcd.backlight();
}

void loop() {
  bool s1Free = digitalRead(SLOT1_IR) == HIGH;
  bool s2Free = digitalRead(SLOT2_IR) == HIGH;
  int freeSlots = (s1Free ? 1 : 0) + (s2Free ? 1 : 0);

  lcd.setCursor(0, 0);
  lcd.print("Free Slots: "); lcd.print(freeSlots); lcd.print("/2 ");
  lcd.setCursor(0, 1);
  lcd.print("S1:"); lcd.print(s1Free ? "OPEN " : "FULL ");
  lcd.print("S2:"); lcd.print(s2Free ? "OPEN" : "FULL");

  Serial.print("{"free":"); Serial.print(freeSlots); Serial.println("}");

  if (digitalRead(IR_ENTRY) == LOW && freeSlots > 0) {
    gate.write(90);
    delay(2500);
    gate.write(0);
  }
  delay(300);
}
