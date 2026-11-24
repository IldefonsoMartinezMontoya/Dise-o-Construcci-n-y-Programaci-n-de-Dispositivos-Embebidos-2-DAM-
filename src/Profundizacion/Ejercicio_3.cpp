#include <Arduino.h>
#define LED 4
#define JOY_VERT 5
#define JOY_HORZ 6
#define JOY_SEL  7
#define RELE     8
void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  pinMode(RELE, OUTPUT);
  pinMode(LED, OUTPUT);
}
const int CENTRO = 2048;
const int ZONA_MUERTA = 180;
int porcentaje(int lectura){
  int movimiento = lectura - CENTRO;
  if (movimiento < ZONA_MUERTA) {
    return 0;
  }
  int pct = map(movimiento, ZONA_MUERTA, 2047, 0, 100);
  return constrain(pct, 0, 100);
}
void loop() {
    int y = porcentaje(analogRead(JOY_VERT));

    if (y > 75) {
        digitalWrite(RELE, LOW);
    } else {
        digitalWrite(RELE, HIGH);
    }
    if (digitalRead(RELE) == LOW) {
        digitalWrite(LED, HIGH);
    } else {
        digitalWrite(LED, LOW);
    }
}
