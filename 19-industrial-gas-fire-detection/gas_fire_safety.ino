const int MQ2_PIN = A0;
const int FLAME_PIN = 2;
const int BUZZER_PIN = 8;
const int EXHAUST_RELAY = 7;

void setup() {
  Serial.begin(9600);
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(EXHAUST_RELAY, OUTPUT);
  digitalWrite(EXHAUST_RELAY, HIGH);
}

void loop() {
  int gasLevel = analogRead(MQ2_PIN);
  bool fireDetected = (digitalRead(FLAME_PIN) == LOW);

  if (gasLevel > 420 || fireDetected) {
    digitalWrite(EXHAUST_RELAY, LOW);
    tone(BUZZER_PIN, 2200);
    Serial.println("CRITICAL ALERT: Gas Leak or Fire Detected!");
  } else {
    digitalWrite(EXHAUST_RELAY, HIGH);
    noTone(BUZZER_PIN);
  }
  delay(200);
}
