const int MIC_PIN = A0;
const int RED_A = 2, YELLOW_A = 3, GREEN_A = 4;
const int RED_B = 5, YELLOW_B = 6, GREEN_B = 7;
const int SIREN_THRESHOLD = 650;

bool checkEmergencySound() {
  int signalMax = 0, signalMin = 1024;
  unsigned long startMillis = millis();
  while (millis() - startMillis < 50) {
    int sample = analogRead(MIC_PIN);
    if (sample > signalMax) signalMax = sample;
    if (sample < signalMin) signalMin = sample;
  }
  return (signalMax - signalMin) > SIREN_THRESHOLD;
}

void setLaneA_Green() {
  digitalWrite(RED_A, LOW); digitalWrite(YELLOW_A, LOW); digitalWrite(GREEN_A, HIGH);
  digitalWrite(RED_B, HIGH); digitalWrite(YELLOW_B, LOW); digitalWrite(GREEN_B, LOW);
}

void setLaneB_Green() {
  digitalWrite(RED_A, HIGH); digitalWrite(YELLOW_A, LOW); digitalWrite(GREEN_A, LOW);
  digitalWrite(RED_B, LOW); digitalWrite(YELLOW_B, LOW); digitalWrite(GREEN_B, HIGH);
}

void setup() {
  for (int p = 2; p <= 7; p++) pinMode(p, OUTPUT);
}

void loop() {
  if (checkEmergencySound()) {
    setLaneA_Green();
    delay(6000);
    return;
  }
  setLaneA_Green();
  delay(3000);
  if (checkEmergencySound()) return;
  setLaneB_Green();
  delay(3000);
}
