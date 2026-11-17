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
  pinMode(ROJO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(AZUL, OUTPUT);
  servo.attach(PWM, 500, 2400);
}

void loop() {
  delay(10); // this speeds up the simulation
}
