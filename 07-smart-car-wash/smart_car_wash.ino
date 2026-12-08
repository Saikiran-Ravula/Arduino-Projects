const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int PUMP_IN1 = 4;
const int PUMP_IN2 = 5;
const int FAN_IN3 = 6;
const int FAN_IN4 = 7;

long getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  return pulseIn(ECHO_PIN, HIGH, 30000) * 0.034 / 2;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(PUMP_IN1, OUTPUT); pinMode(PUMP_IN2, OUTPUT);
  pinMode(FAN_IN3, OUTPUT);  pinMode(FAN_IN4, OUTPUT);
}

void loop() {
  long dist = getDistance();
  if (dist > 0 && dist < 20) {
    digitalWrite(PUMP_IN1, HIGH);
    digitalWrite(PUMP_IN2, LOW);
    delay(5000);
    digitalWrite(PUMP_IN1, LOW);

    digitalWrite(FAN_IN3, HIGH);
    digitalWrite(FAN_IN4, LOW);
    delay(5000);
    digitalWrite(FAN_IN3, LOW);

    delay(3000);
  }
  delay(100);
}
