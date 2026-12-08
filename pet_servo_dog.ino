#include <Servo.h>

const int TRIG_PIN = 2;
const int ECHO_PIN = 3;
const int SERVO_FL = 5; // Front-Left Hip
const int SERVO_FR = 6; // Front-Right Hip
const int SERVO_BL = 9; // Back-Left Hip
const int SERVO_BR = 10; // Back-Right Hip

Servo legFL, legFR, legBL, legBR;

long checkObstacleCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long d = pulseIn(ECHO_PIN, HIGH, 20000);
  return (d == 0) ? 99 : (d * 0.034 / 2);
}

void standHome() {
  legFL.write(90); legFR.write(90);
  legBL.write(90); legBR.write(90);
}

void walkStep() {
  // Diagonal trot gait cycle
  legFL.write(115); legBR.write(115);
  legFR.write(65);  legBL.write(65);
  delay(220);
  legFL.write(65);  legBR.write(65);
  legFR.write(115); legBL.write(115);
  delay(220);
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  legFL.attach(SERVO_FL);
  legFR.attach(SERVO_FR);
  legBL.attach(SERVO_BL);
  legBR.attach(SERVO_BR);
  standHome();
  delay(1000);
}

void loop() {
  long dist = checkObstacleCm();
  if (dist < 18) {
    // Sit / pause pose when hand or wall is close
    legFL.write(110); legFR.write(110);
    legBL.write(45);  legBR.write(45);
    delay(400);
  } else {
    walkStep();
  }
}
