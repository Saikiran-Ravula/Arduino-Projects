#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int BTN_JUMP = 2;
const int BUZZER_PIN = 8;

LiquidCrystal_I2C lcd(0x27, 16, 2);

byte dinoChar[8] = {
  B00111, B00101, B00111, B10110, B11111, B01110, B01010, B01010
};
byte cactusChar[8] = {
  B00100, B10100, B10101, B11101, B00111, B00100, B00100, B00100
};

int cactusPos = 15;
int jumpTimer = 0;
int score = 0;

void setup() {
  pinMode(BTN_JUMP, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.createChar(0, dinoChar);
  lcd.createChar(1, cactusChar);
}

void loop() {
  if (digitalRead(BTN_JUMP) == LOW && jumpTimer == 0) {
    jumpTimer = 4; // Stay airborne for 4 frames
    tone(BUZZER_PIN, 1200, 50);
  }

  lcd.clear();
  lcd.setCursor(11, 0);
  lcd.print(score);

  int dinoRow = (jumpTimer > 0) ? 0 : 1;
  lcd.setCursor(2, dinoRow);
  lcd.write(byte(0));

  lcd.setCursor(cactusPos, 1);
  lcd.write(byte(1));

  // Collision check
  if (cactusPos == 2 && dinoRow == 1) {
    tone(BUZZER_PIN, 300, 400);
    lcd.setCursor(3, 0);
    lcd.print("GAME OVER!");
    delay(2000);
    score = 0;
    cactusPos = 15;
    jumpTimer = 0;
    return;
  }

  if (jumpTimer > 0) jumpTimer--;
  cactusPos--;
  if (cactusPos < 0) {
    cactusPos = 15;
    score++;
  }
  delay(180);
}
