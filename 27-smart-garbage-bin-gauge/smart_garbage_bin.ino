#include <Servo.h>

const int TRIG_HAND = 2, ECHO_HAND = 3;
const int TRIG_BIN = 4, ECHO_BIN = 5;
const int LID_SERVO = 6;
const int LED_LOW = 8, LED_MID = 9, LED_FULL = 10;
const int BIN_DEPTH_CM = 30;

Servo lidServo;

int getDist(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long d = pulseIn(echoPin, HIGH, 25000);
  return (d == 0) ? 99 : (d * 0.034 / 2);
}

void setup() {
  pinMode(TRIG_HAND, OUTPUT); pinMode(ECHO_HAND, INPUT);
  pinMode(TRIG_BIN, OUTPUT);  pinMode(ECHO_BIN, INPUT);
  pinMode(LED_LOW, OUTPUT); pinMode(LED_MID, OUTPUT); pinMode(LED_FULL, OUTPUT);
  lidServo.attach(LID_SERVO);
  lidServo.write(0);
}

void loop() {
  int handDist = getDist(TRIG_HAND, ECHO_HAND);
  if (handDist < 20) {
    lidServo.write(95);
    delay(3000);
    lidServo.write(0);
    delay(500);
  }

  int emptySpace = constrain(getDist(TRIG_BIN, ECHO_BIN), 0, BIN_DEPTH_CM);
  int fillPct = map(emptySpace, BIN_DEPTH_CM, 3, 0, 100);

  digitalWrite(LED_LOW, fillPct >= 10 ? HIGH : LOW);
  digitalWrite(LED_MID, fillPct >= 50 ? HIGH : LOW);
  digitalWrite(LED_FULL, fillPct >= 85 ? HIGH : LOW);
  delay(200);
}
