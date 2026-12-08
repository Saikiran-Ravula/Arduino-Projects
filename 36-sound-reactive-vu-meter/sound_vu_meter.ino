const int MIC_PIN = A0;
const int LED_PINS[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
const int NUM_LEDS = 10;

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }
}

void loop() {
  int signalMax = 0, signalMin = 1024;
  unsigned long start = millis();
  while (millis() - start < 30) {
    int sample = analogRead(MIC_PIN);
    if (sample > signalMax) signalMax = sample;
    if (sample < signalMin) signalMin = sample;
  }

  int peakToPeak = signalMax - signalMin;
  int litLeds = map(constrain(peakToPeak, 20, 650), 20, 650, 0, NUM_LEDS);

  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], (i < litLeds) ? HIGH : LOW);
  }
}
