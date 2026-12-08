#include <Servo.h>

const int IR_ARRIVAL = 2;
const int IR_DEPARTURE = 3;
const int GATE_SERVO = 6;
const int RED_LED = 7;
const int GREEN_LED = 8;
const int BUZZER_PIN = 9;

Servo barrierServo;

void setup() {
  pinMode(IR_ARRIVAL, INPUT);
  pinMode(IR_DEPARTURE, INPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  barrierServo.attach(GATE_SERVO);
  barrierServo.write(90); // Gate open
  digitalWrite(GREEN_LED, HIGH);
}

void loop() {
  if (digitalRead(IR_ARRIVAL) == LOW) {
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    tone(BUZZER_PIN, 1500);
    barrierServo.write(0); // Lower railway barrier

    // Wait until train passes departure sensor
    while (digitalRead(IR_DEPARTURE) == HIGH) {
      delay(50);
    }
    delay(1500); // Safety clearance

    noTone(BUZZER_PIN);
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    barrierServo.write(90); // Raise barrier
    delay(1000);
  }
}
