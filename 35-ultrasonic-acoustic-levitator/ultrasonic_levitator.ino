// Generates complementary 40 kHz square waves on Timer1 (Pins D9 and D10)
// Drive an L298N H-bridge connected to opposing 40 kHz ultrasonic transducers

void setup() {
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);

  // Configure Timer1 for 40 kHz Phase-Correct PWM (16 MHz / (2 * 200) = 40 kHz)
  TCCR1A = _BV(COM1A1) | _BV(COM1B1) | _BV(COM1B0) | _BV(WGM11);
  TCCR1B = _BV(WGM13) | _BV(CS10);
  ICR1 = 200;   // TOP value for 40 kHz carrier
  OCR1A = 100;  // 50% duty cycle on D9
  OCR1B = 100;  // Inverted 50% duty cycle on D10
}

void loop() {
  // Hardware Timer1 maintains exact 40 kHz standing wave phase lock
}
