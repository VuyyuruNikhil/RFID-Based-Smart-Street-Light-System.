#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 10
#define RST_PIN 9
#define LIGHT_PIN 7

MFRC522 rfid(SS_PIN, RST_PIN);

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();

  pinMode(LIGHT_PIN, OUTPUT);
  digitalWrite(LIGHT_PIN, LOW);

  Serial.println("Scan an RFID card or tag");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() ||
      !rfid.PICC_ReadCardSerial()) {
    return;
  }

  // Demo: any detected tag turns the light on.
  digitalWrite(LIGHT_PIN, HIGH);
  Serial.println("RFID tag detected: light ON");

  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();

  delay(2000);
}