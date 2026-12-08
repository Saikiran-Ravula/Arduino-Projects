const int PIR_PIN = 2;
const int LDR_PIN = A0;
const int LIGHT_RELAY = 6;
const int DARK_THRESHOLD = 450;

void setup() {
  pinMode(PIR_PIN, INPUT);
  pinMode(LIGHT_RELAY, OUTPUT);
  digitalWrite(LIGHT_RELAY, HIGH); // Active-LOW OFF
}

void loop() {
  int ambientLight = analogRead(LDR_PIN);
  bool motionDetected = (digitalRead(PIR_PIN) == HIGH);

  if (ambientLight < DARK_THRESHOLD && motionDetected) {
    digitalWrite(LIGHT_RELAY, LOW);  // Turn ON night light
    delay(10000);                    // Keep lit for 10 seconds
  } else {
    digitalWrite(LIGHT_RELAY, HIGH); // Keep OFF during daytime or no motion
  }
  delay(100);
}
