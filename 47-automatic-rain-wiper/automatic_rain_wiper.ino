#include <Servo.h>

const int RAIN_PIN = A0;
const int WIPER_SERVO = 9;

Servo wiperServo;

void setup() {
  wiperServo.attach(WIPER_SERVO);
  wiperServo.write(0);
}

void loop() {
  int rainVal = analogRead(RAIN_PIN); // Lower value = heavier rain

  if (rainVal < 350) {
    // Heavy rain: fast continuous sweep
    wiperServo.write(150);
    delay(280);
    wiperServo.write(10);
    delay(280);
  } else if (rainVal < 700) {
    // Light drizzle: intermittent wipe
    wiperServo.write(150);
    delay(450);
    wiperServo.write(10);
    delay(1500);
  } else {
    // Dry windshield: park wiper
    wiperServo.write(0);
    delay(300);
  }
}
