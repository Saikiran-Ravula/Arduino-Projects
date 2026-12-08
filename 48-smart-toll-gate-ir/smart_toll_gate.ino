#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int IR_ENTRY = 2;
const int IR_EXIT = 3;
const int GATE_SERVO = 6;
const int BUZZER_PIN = 7;

Servo tollBoom;
LiquidCrystal_I2C lcd(0x27, 16, 2);

int vehicleCount = 0;

void setup() {
  pinMode(IR_ENTRY, INPUT);
  pinMode(IR_EXIT, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  tollBoom.attach(GATE_SERVO);
  tollBoom.write(0); // Barrier closed
  lcd.init();
  lcd.backlight();
  lcd.print("Smart Toll Ready");
}

void loop() {
  if (digitalRead(IR_ENTRY) == LOW) {
    vehicleCount++;
    tone(BUZZER_PIN, 1800, 100);
    tollBoom.write(90); // Raise toll boom

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("GATE OPEN - PASS");
    lcd.setCursor(0, 1);
    lcd.print("Vehicles: "); lcd.print(vehicleCount);

    // Wait until vehicle passes exit IR sensor
    while (digitalRead(IR_EXIT) == HIGH) {
      delay(30);
    }
    delay(600);
    tollBoom.write(0); // Lower toll boom

    lcd.setCursor(0, 0);
    lcd.print("GATE CLOSED     ");
    delay(500);
  }
}
