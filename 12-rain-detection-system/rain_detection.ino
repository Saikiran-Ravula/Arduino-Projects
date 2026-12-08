const int RAIN_ANALOG = A0;
const int BUZZER_PIN = 8;
const int LED_PIN = 9;

void setup() {
  Serial.begin(9600);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  int val = analogRead(RAIN_ANALOG);
  Serial.print("Rain Sensor Value: ");
  Serial.println(val);

  if (val < 550) {
    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 1500, 200);
  } else {
    digitalWrite(LED_PIN, LOW);
    noTone(BUZZER_PIN);
  }
  delay(400);
}
