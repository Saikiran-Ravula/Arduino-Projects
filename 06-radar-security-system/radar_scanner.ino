#include <Servo.h>

const int TRIG_PIN = 10;
const int ECHO_PIN = 11;
const int SERVO_PIN = 12;

Servo radarServo;

int calculateDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long duration = pulseIn(ECHO_PIN, HIGH, 25000);
  return duration * 0.034 / 2;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  Serial.begin(9600);
  radarServo.attach(SERVO_PIN);
}

void loop() {
  for (int angle = 15; angle <= 165; angle++) {
    radarServo.write(angle);
    delay(25);
    int dist = calculateDistance();
    Serial.print(angle);
    Serial.print(",");
    Serial.print(dist);
    Serial.print(".");
  }
  for (int angle = 165; angle >= 15; angle--) {
    radarServo.write(angle);
    delay(25);
    int dist = calculateDistance();
    Serial.print(angle);
    Serial.print(",");
    Serial.print(dist);
    Serial.print(".");
  }
}
