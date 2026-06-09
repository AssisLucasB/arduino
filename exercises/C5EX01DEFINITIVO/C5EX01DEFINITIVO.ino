#include "SevSeg.h" // Adiciona a biblioteca “SevSeg" ao projeto
SevSeg setSeg;

    const int seg_a = 3;
    const int seg_b = 2;
    const int seg_c = 8;
    const int seg_d = 7;
    const int seg_e = 6;
    const int seg_f = 4;
    const int seg_g = 5;
void setup() { 

     byte numDigitos = 1;

     byte digitPinos[] = {}; 

    pinMode(seg_a, OUTPUT);
    pinMode(seg_b, OUTPUT);
    pinMode(seg_c, OUTPUT);
    pinMode(seg_d, OUTPUT);  
    pinMode(seg_e, OUTPUT);      
    pinMode(seg_f, OUTPUT);  
    pinMode(seg_g, OUTPUT);  

    bool resistoresSegmentos = true;
} 

void loop() { 

  int seg[] {
      seg_a, seg_b, seg_g, seg_e, seg_d, seg_c, seg_g, seg_f };
 
  int num_seg = sizeof(seg)/sizeof(seg[0]);

      while (true) {
        for (int i = 0; i < num_seg; i++) {
          digitalWrite(seg[i], HIGH);
          delay(300);
          digitalWrite(seg[i], LOW);
          delay(0);
        }
      }
}