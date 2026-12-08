const int LDR_PIN = A0;
const int LASER_PIN = 7;
const int BUZZER_PIN = 8;
const int LED_PIN = 13;
const int BEAM_THRESHOLD = 600;
bool alarmTriggered = false;

void setup() {
  Serial.begin(9600);
  pinMode(LASER_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LASER_PIN, HIGH);
}

void loop() {
  int lightVal = analogRead(LDR_PIN);
  if (lightVal < BEAM_THRESHOLD) {
    alarmTriggered = true;
  }

  if (alarmTriggered) {
    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 2000);
    delay(150);
    digitalWrite(LED_PIN, LOW);
    tone(BUZZER_PIN, 1200);
    delay(150);
    Serial.println("ALERT: Laser Beam Interrupted!");
  } else {
    noTone(BUZZER_PIN);
    digitalWrite(LED_PIN, LOW);
  }
}
