#include "SevSeg.h"
SevSeg setSeg;

int pushbutton = 5;

const int ledVerde = 10;
const int ledAmarelo = 11;
const int ledVermelho = 12;

const int led1 = 2;
const int led2 = 3;

void setup() {
  byte numDigitos = 1;
  byte digitPinos[] = {}; 

  byte pinosDisplay[] = {3, 2, 8, 7, 6, 4, 5, 9}; 

  bool resistoresSegmentos = true;
  setSeg.begin(COMMON_CATHODE, numDigitos, digitPinos, pinosDisplay, resistoresSegmentos);
  setSeg.setBrightness(90);

  pinMode(ledVerde,OUTPUT);
  pinMode(ledAmarelo,OUTPUT);
  pinMode(ledVermelho,OUTPUT);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);

  pinMode(pushbutton, INPUT_PULLUP);
}

void loop() {

  digitalWrite(ledVerde,HIGH);
  digitalWrite(led2, HIGH);

  if (digitalRead(pushbutton) == HIGH) {
    delay(200);

    digitalWrite(ledVerde, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(ledAmarelo, HIGH);
    delay(2000);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVermelho, HIGH);

    digitalWrite(led1, HIGH);

    digitalWrite(ledAmarelo, LOW);

    for (int aux=9; aux>=0; aux--) {
      setSeg.setNumber(aux);
      setSeg.refreshDisplay();
      delay(1000);
      if (aux == 3)
        digitalWrite(led1, LOW);
      if (aux == 2)
        digitalWrite(led1, HIGH);
      if (aux == 1)
        digitalWrite(led1, LOW);
    }

    digitalWrite(ledVermelho, LOW);
    digitalWrite(led1, LOW);
  }
}