#include <Servo.h>

const int RAIN_PIN = A0;
const int GAS_PIN = A1;
const int SERVO_PIN = 9;
Servo windowServo;

void setup() {
  Serial.begin(9600);
  windowServo.attach(SERVO_PIN);
  windowServo.write(90);
}

void loop() {
  int rainVal = analogRead(RAIN_PIN);
  int gasVal = analogRead(GAS_PIN);

  if (gasVal > 400) {
    windowServo.write(90);
  } else if (rainVal < 500) {
    windowServo.write(0);
  } else {
    windowServo.write(90);
  }
  delay(300);
}
