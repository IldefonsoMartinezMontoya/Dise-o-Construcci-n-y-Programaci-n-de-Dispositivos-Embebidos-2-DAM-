#include <Arduino.h>
#include <ESP32Servo.h>
#define ROJO 48
#define VERDE 47
#define AZUL 21
#define SIG 14
#define PWM 3
Servo servo;
void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  pinMode(SIG, INPUT);
  pinMode(ROJO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(AZUL, OUTPUT);
  servo.attach(PWM, 500, 2400);
}

void loop() {
  int lectura = analogRead(SIG);
  int posicion = map(lectura, 0, 4095, 0, 180);
  servo.write(posicion);
if (posicion == 0) {
    digitalWrite(ROJO, HIGH);
    digitalWrite(VERDE, LOW);
    digitalWrite(AZUL, LOW);
  } else if (posicion == 180) {
    digitalWrite(ROJO, LOW);
    digitalWrite(VERDE, HIGH);
    digitalWrite(AZUL, LOW);
  } else if (posicion > 0 && posicion < 180) {
    digitalWrite(ROJO, LOW);
    digitalWrite(VERDE, LOW);
    digitalWrite(AZUL, HIGH);
  }
  delay(20);
}
