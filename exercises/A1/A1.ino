#include "SevSeg.h" // Adiciona a biblioteca “SevSeg" ao projeto
SevSeg setSeg;

const int led = 13;
int cont = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);

  byte numDigitos = 1;
  byte digitPinos[] = {}; 

  byte pinosDisplay[] = {3, 2, 8, 7, 6, 4, 5, 9}; 
  bool resistoresSegmentos = true;
  setSeg.begin(COMMON_CATHODE, numDigitos, digitPinos, pinosDisplay, resistoresSegmentos);
  setSeg.setBrightness(90);
}

void loop() {
  // put your main code here, to run repeatedly:
  
  for (int aux=0; aux<=9; aux++) {
    setSeg.setNumber(aux);
    setSeg.refreshDisplay();

    for (int i1=1; i1<=3; i1++) {
      digitalWrite(led, HIGH);
      delay(500);
      digitalWrite(led, LOW);
      delay(500);
    }
    for (int i2=1; i2<=3; i2++) {
      digitalWrite(led, HIGH);
      delay(2000);
      digitalWrite(led, LOW);
      delay(500);
    }
    for (int i3=1; i3<=3; i3++) {
      digitalWrite(led, HIGH);
      delay(500);
      digitalWrite(led, LOW);
      delay(500);
    } 
  }

}
