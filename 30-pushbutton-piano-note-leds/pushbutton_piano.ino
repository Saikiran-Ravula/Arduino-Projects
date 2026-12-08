const int BTN_PINS[] = {2, 3, 4, 5, 6, 7, 8, 9};
const int LED_PINS[] = {A0, A1, A2, A3, A4, A5, 11, 12};
const int NOTES[] = {262, 294, 330, 349, 392, 440, 494, 523}; // C4 to C5
const int SPEAKER_PIN = 10;

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(BTN_PINS[i], INPUT_PULLUP);
    pinMode(LED_PINS[i], OUTPUT);
  }
  pinMode(SPEAKER_PIN, OUTPUT);
}

void loop() {
  bool keyPressed = false;
  for (int i = 0; i < 8; i++) {
    if (digitalRead(BTN_PINS[i]) == LOW) {
      tone(SPEAKER_PIN, NOTES[i]);
      digitalWrite(LED_PINS[i], HIGH);
      keyPressed = true;
    } else {
      digitalWrite(LED_PINS[i], LOW);
    }
  }
  if (!keyPressed) {
    noTone(SPEAKER_PIN);
  }
}
