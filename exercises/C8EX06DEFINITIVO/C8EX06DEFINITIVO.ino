#include "SevSeg.h" // Adiciona a biblioteca “SevSeg" ao projeto
SevSeg setSeg;

int pushbutton = 10;
int numero;

void setup() {
   // Definido como 1 para exibição de um dígito 
   byte numDigitos = 1;
 
   // Define pinos comuns ao usar display de vários dígitos. Deixado vazio, pois temos um display de um único dígito      
   byte digitPinos[] = {}; 

   // Define as conexões de pinos do Arduino na ordem: A, B, C, D, E, F, G, DP 
   byte pinosDisplay[] = {3, 2, 8, 7, 6, 4, 5, 9}; 
   bool resistoresSegmentos = true;

   pinMode(pushbutton, INPUT_PULLUP);

   setSeg.begin(COMMON_CATHODE, numDigitos, digitPinos, pinosDisplay, resistoresSegmentos);
   setSeg.setBrightness(90);
   Serial.begin(9600);
} 

void loop() { 
   // Exibir números um por um com 1 segundo de atraso

  for(int i = 1; i <= 9; i++) {
    setSeg.setNumber(i);
    setSeg.refreshDisplay();
    delay(500);
    
    numero = i++;

    if (digitalRead(pushbutton)) {
      setSeg.setNumber(numero);
      break;
    }
   }

}
