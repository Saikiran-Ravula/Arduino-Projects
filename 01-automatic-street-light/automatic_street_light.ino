const int LDR_PIN = A0;
const int LED_PINS[] = {3, 5, 6, 9};
const int NUM_LEDS = 4;
const int DARK_THRESHOLD = 450;

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.print("Ambient Light: ");
  Serial.println(ldrValue);

  if (ldrValue < DARK_THRESHOLD) {
    int brightness = map(ldrValue, 0, DARK_THRESHOLD, 255, 80);
    for (int i = 0; i < NUM_LEDS; i++) {
      analogWrite(LED_PINS[i], brightness);
    }
  } else {
    for (int i = 0; i < NUM_LEDS; i++) {
      analogWrite(LED_PINS[i], 0);
    }
  }
  delay(200);
}
