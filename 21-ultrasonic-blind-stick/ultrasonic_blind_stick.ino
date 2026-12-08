const int TRIG_CHEST = 2, ECHO_CHEST = 3;
const int TRIG_GROUND = 4, ECHO_GROUND = 5;
const int VIB_MOTOR = 6;
const int BUZZER_PIN = 7;

long readDistanceCm(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH, 25000);
  if (duration == 0) return 999;
  return duration * 0.034 / 2;
}

void setup() {
  pinMode(TRIG_CHEST, OUTPUT);  pinMode(ECHO_CHEST, INPUT);
  pinMode(TRIG_GROUND, OUTPUT); pinMode(ECHO_GROUND, INPUT);
  pinMode(VIB_MOTOR, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  long chestDist = readDistanceCm(TRIG_CHEST, ECHO_CHEST);
  delay(25);
  long groundDist = readDistanceCm(TRIG_GROUND, ECHO_GROUND);

  // Drop-off/pit detection (normal ground distance ~35-55 cm) or close obstacle
  if (groundDist > 75 && groundDist < 400) {
    // Urgent rapid pulse for stair/pit drop-off
    digitalWrite(VIB_MOTOR, HIGH);
    tone(BUZZER_PIN, 2400);
    delay(80);
    digitalWrite(VIB_MOTOR, LOW);
    noTone(BUZZER_PIN);
    delay(80);
  } else if (chestDist < 80) {
    int pulseDelay = map(constrain(chestDist, 15, 80), 15, 80, 60, 350);
    digitalWrite(VIB_MOTOR, HIGH);
    tone(BUZZER_PIN, 1500);
    delay(80);
    digitalWrite(VIB_MOTOR, LOW);
    noTone(BUZZER_PIN);
    delay(pulseDelay);
  } else {
    digitalWrite(VIB_MOTOR, LOW);
    noTone(BUZZER_PIN);
    delay(100);
  }
}
