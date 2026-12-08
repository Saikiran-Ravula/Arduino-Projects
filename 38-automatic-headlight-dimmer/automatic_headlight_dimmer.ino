const int LDR_PIN = A0;
const int HIGH_BEAM_PIN = 5;
const int LOW_BEAM_PIN = 6;
const int ONCOMING_GLARE_THRESHOLD = 650;

void setup() {
  pinMode(HIGH_BEAM_PIN, OUTPUT);
  pinMode(LOW_BEAM_PIN, OUTPUT);
}

void loop() {
  int glareVal = analogRead(LDR_PIN);

  if (glareVal > ONCOMING_GLARE_THRESHOLD) {
    // Oncoming vehicle detected: dip to low beam
    analogWrite(HIGH_BEAM_PIN, 0);
    analogWrite(LOW_BEAM_PIN, 255);
  } else {
    // Clear dark road: engage high beam
    analogWrite(HIGH_BEAM_PIN, 255);
    analogWrite(LOW_BEAM_PIN, 120);
  }
  delay(150);
}
