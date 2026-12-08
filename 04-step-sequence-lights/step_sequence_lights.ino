const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int RELAY_PINS[] = {2, 3, 4, 5};
const int NUM_STEPS = 4;
const int TRIGGER_DIST_CM = 60;

long getDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  return duration * 0.034 / 2;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  for (int i = 0; i < NUM_STEPS; i++) {
    pinMode(RELAY_PINS[i], OUTPUT);
    digitalWrite(RELAY_PINS[i], HIGH);
  }
}

void loop() {
  long dist = getDistanceCm();
  if (dist > 0 && dist < TRIGGER_DIST_CM) {
    for (int i = 0; i < NUM_STEPS; i++) {
      digitalWrite(RELAY_PINS[i], LOW);
      delay(300);
    }
    delay(4000);
    for (int i = 0; i < NUM_STEPS; i++) {
      digitalWrite(RELAY_PINS[i], HIGH);
      delay(300);
    }
  }
  delay(100);
}
