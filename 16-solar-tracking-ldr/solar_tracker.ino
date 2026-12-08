#include <Servo.h>

const int LDR_EAST = A0;
const int LDR_WEST = A1;
const int SERVO_PIN = 9;
const int TOLERANCE = 25;

Servo trackerServo;
int servoPos = 90;

void setup() {
  trackerServo.attach(SERVO_PIN);
  trackerServo.write(servoPos);
}

void loop() {
  int eastVal = analogRead(LDR_EAST);
  int westVal = analogRead(LDR_WEST);
  int diff = eastVal - westVal;

  if (abs(diff) > TOLERANCE) {
    if (diff > 0 && servoPos < 170) servoPos++;
    else if (diff < 0 && servoPos > 10) servoPos--;
    trackerServo.write(servoPos);
  }
  delay(20);
}
