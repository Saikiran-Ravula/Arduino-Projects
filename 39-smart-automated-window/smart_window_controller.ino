#include <Servo.h>

const int RAIN_PIN = A0;
const int GAS_PIN = A1;
const int LDR_PIN = A2;
const int WINDOW_SERVO = 9;

Servo windowActuator;

void setup() {
  windowActuator.attach(WINDOW_SERVO);
  windowActuator.write(90);
}

void loop() {
  int rainVal = analogRead(RAIN_PIN);
  int gasVal = analogRead(GAS_PIN);
  int lightVal = analogRead(LDR_PIN);

  if (gasVal > 420) {
    windowActuator.write(90); // Priority open for smoke/gas ventilation
  } else if (rainVal < 500 || lightVal < 250) {
    windowActuator.write(0);  // Close during rain or nightfall
  } else {
    windowActuator.write(90); // Open in clear daylight
  }
  delay(300);
}
