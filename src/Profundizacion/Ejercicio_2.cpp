#include <Arduino.h>
#include <DHTesp.h>
#define BOTON 47
#define BUZZER 1
#define DHT 4
DHTesp dht;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(BOTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  dht.setup(DHT, DHTesp::DHT22);
}

void loop() {
    TempAndHumidity lectura = dht.getTempAndHumidity();
    if (lectura.temperature > 30.0) {
        tone(BUZZER, 1000);
        delay(200);
        noTone(BUZZER);
        delay(100);
    } else {
        noTone(BUZZER);
        delay(2000);
}
    if (digitalRead(BOTON) == LOW) {
        noTone(BUZZER);
        delay(10000);
    }
}
