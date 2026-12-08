const int TOUCH_PIN = 2;
const int LED_PINS[] = {4, 5, 6, 7};
int mode = 0;
bool lastState = LOW;

void setup() {
  pinMode(TOUCH_PIN, INPUT);
  for (int i = 0; i < 4; i++) pinMode(LED_PINS[i], OUTPUT);
}

void loop() {
  bool currentState = digitalRead(TOUCH_PIN);
  if (currentState == HIGH && lastState == LOW) {
    mode = (mode + 1) % 5;
    for (int i = 0; i < 4; i++) {
      digitalWrite(LED_PINS[i], (i < mode) ? HIGH : LOW);
    }
    delay(250);
  }
  lastState = currentState;
}
