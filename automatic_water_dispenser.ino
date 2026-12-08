#include <Servo.h>

const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int VALVE_SERVO = 6;
const int STATUS_LED = 7;

Servo tapServo;

long getDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long dur = pulseIn(ECHO_PIN, HIGH, 25000);
  if (dur == 0) return 999;
  return dur * 0.034 / 2;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(STATUS_LED, OUTPUT);
  tapServo.attach(VALVE_SERVO);
  tapServo.write(0); // Valve closed
}

void loop() {
  long dist = getDistanceCm();

  if (dist > 2 && dist <= 12) {
    digitalWrite(STATUS_LED, HIGH);
    tapServo.write(90); // Open water tap lever
  } else {
    digitalWrite(STATUS_LED, LOW);
    tapServo.write(0);  // Close water tap lever
  }
  delay(150);
}
