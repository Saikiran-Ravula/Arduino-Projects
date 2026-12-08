#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
const int SOIL_PIN = A0;
const int PUMP_RELAY = 6;
const int DRY_THRESHOLD = 620;

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(PUMP_RELAY, OUTPUT);
  digitalWrite(PUMP_RELAY, HIGH);
}

void loop() {
  int soilRaw = analogRead(SOIL_PIN);
  int moisturePct = map(soilRaw, 1023, 250, 0, 100);
  moisturePct = constrain(moisturePct, 0, 100);
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  bool pumpOn = (soilRaw > DRY_THRESHOLD);
  digitalWrite(PUMP_RELAY, pumpOn ? LOW : HIGH);

  Serial.print("{"moisture":"); Serial.print(moisturePct);
  Serial.print(","temp":"); Serial.print(temp);
  Serial.print(","humidity":"); Serial.print(hum);
  Serial.print(","pump":"); Serial.print(pumpOn ? 1 : 0);
  Serial.println("}");

  delay(2000);
}
