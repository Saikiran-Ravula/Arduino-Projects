#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
const int JOY_Y = A0;
const int JOY_BTN = 2;
const int BUZZER_PIN = 8;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

int shipY = 28;
int asteroidX = 120;
int asteroidY = 30;
int score = 0;

void setup() {
  pinMode(JOY_BTN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
}

void loop() {
  int yVal = analogRead(JOY_Y);
  if (yVal < 400 && shipY > 4) shipY -= 4;
  if (yVal > 620 && shipY < 52) shipY += 4;

  asteroidX -= 5;
  if (asteroidX < 0) {
    asteroidX = 124;
    asteroidY = random(8, 56);
    score++;
  }

  // Collision detection
  if (asteroidX < 18 && asteroidX > 6 && abs(asteroidY - shipY) < 8) {
    tone(BUZZER_PIN, 250, 400);
    display.clearDisplay();
    display.setTextSize(2);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(10, 20);
    display.println("GAME OVER");
    display.setTextSize(1);
    display.setCursor(35, 45);
    display.print("Score: "); display.print(score);
    display.display();
    delay(2000);
    score = 0;
    asteroidX = 124;
    return;
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.print("Score: "); display.print(score);

  // Draw spaceship triangle & asteroid circle
  display.fillTriangle(8, shipY, 8, shipY + 8, 18, shipY + 4, SSD1306_WHITE);
  display.fillCircle(asteroidX, asteroidY, 4, SSD1306_WHITE);
  display.display();
  delay(35);
}
