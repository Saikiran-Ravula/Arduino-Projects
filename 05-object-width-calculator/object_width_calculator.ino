#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int TRIG1 = 2, ECHO1 = 3;
const int TRIG2 = 4, ECHO2 = 5;
const float TOTAL_SPAN_CM = 30.0;

LiquidCrystal_I2C lcd(0x27, 16, 2);

float readDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH, 30000);
  return (duration * 0.0343) / 2.0;
}

void setup() {
  pinMode(TRIG1, OUTPUT); pinMode(ECHO1, INPUT);
  pinMode(TRIG2, OUTPUT); pinMode(ECHO2, INPUT);
  lcd.init();
  lcd.backlight();
}

void loop() {
  float d1 = readDistance(TRIG1, ECHO1);
  delay(30);
  float d2 = readDistance(TRIG2, ECHO2);

  float objectWidth = TOTAL_SPAN_CM - (d1 + d2);
  if (objectWidth < 0) objectWidth = 0;

  lcd.setCursor(0, 0);
  lcd.print("Span: 30.0 cm   ");
  lcd.setCursor(0, 1);
  lcd.print("Width: ");
  lcd.print(objectWidth, 1);
  lcd.print(" cm    ");
  delay(400);
}
