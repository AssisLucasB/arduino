    const int seg_a = 3;
    const int seg_b = 2;
    const int seg_c = 8;
    const int seg_d = 7;
    const int seg_e = 6;
    const int seg_f = 4;
    const int seg_g = 5;


void setup() { 

    pinMode(seg_a, OUTPUT);
    pinMode(seg_b, OUTPUT);
    pinMode(seg_c, OUTPUT);
    pinMode(seg_d, OUTPUT);  
    pinMode(seg_e, OUTPUT);      
    pinMode(seg_f, OUTPUT);  
    pinMode(seg_g, OUTPUT);
} 

void loop() {
 display(HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, LOW);
 delay(600); 
 display(LOW, HIGH, HIGH, LOW, LOW, LOW, LOW);
 delay(600);
 display(HIGH, HIGH, LOW, HIGH, HIGH, LOW, HIGH);
 delay(600);
 display(HIGH, HIGH, HIGH, HIGH, LOW, LOW, HIGH);
 delay(600);
 display(LOW, HIGH, HIGH, LOW, LOW, HIGH, HIGH);
 delay(600);
 display(HIGH, LOW, HIGH, HIGH, LOW, HIGH, HIGH);
 delay(600);
 display(HIGH, LOW, HIGH, HIGH, HIGH, HIGH, HIGH);
 delay(600);
 display(HIGH, HIGH, HIGH, LOW, LOW, HIGH, LOW);
 delay(600);
 display(HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH);
 delay(600);
 display(HIGH, HIGH, HIGH, HIGH, LOW, HIGH, HIGH);
 delay(600);
}

void display(int segA, int segB, int segC, int segD, int segE, int segF, int segG) {
  digitalWrite(seg_a, segA);
  digitalWrite(seg_b, segB);
  digitalWrite(seg_c, segC);
  digitalWrite(seg_d, segD);
  digitalWrite(seg_e, segE);
  digitalWrite(seg_f, segF);
  digitalWrite(seg_g, segG);
}