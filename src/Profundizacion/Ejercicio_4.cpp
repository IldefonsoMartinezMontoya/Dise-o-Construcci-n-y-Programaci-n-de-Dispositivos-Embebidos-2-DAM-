#include <Arduino.h>
#include <MFRC522.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#define SDA 10
#define RST 9
#define BUZZER 6
#define RELE 8
MFRC522 lector(SDA, RST);
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
  Serial.begin(115200);
  SPI.begin(12, 13, 11, SDA);
  lector.PCD_Init();
  Wire.begin(3, 17);
  lcd.init();
  lcd.backlight();
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  if (lector.PICC_IsNewCardPresent()) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Acceso Permitido");
    tone(BUZZER, 1000);
    for (int i = 1; i <= 3; i++) {
        digitalWrite(RELE, HIGH);
    }
    delay(100);
    noTone(BUZZER);
  }
}
