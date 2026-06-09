const int led1 = 10;
const int led2 = 11;
const int led3 = 12;
const int led4 = 13;

const int seg_a = 3;
const int seg_b = 2;
const int seg_c = 8;
const int seg_d = 7;
const int seg_e = 6;
const int seg_f = 4;
const int seg_g = 5;

int cont = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  
  pinMode(seg_a, OUTPUT);
  pinMode(seg_b, OUTPUT);
  pinMode(seg_c, OUTPUT);
  pinMode(seg_d, OUTPUT);  
  pinMode(seg_e, OUTPUT);      
  pinMode(seg_f, OUTPUT);  
  pinMode(seg_g, OUTPUT);
}

void loop() {
    
  for (int aux=0; aux<=15; aux++) {
    {digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);}
    //num 0
    display(HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, LOW);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, HIGH);}
    //num 1
    display(LOW, HIGH, HIGH, LOW, LOW, LOW, LOW);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, LOW);}
    //num 2
    display(HIGH, HIGH, LOW, HIGH, HIGH, LOW, HIGH);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);}
    //num 3
    display(HIGH, HIGH, HIGH, HIGH, LOW, LOW, HIGH);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);}
    //num 4
    display(LOW, HIGH, HIGH, LOW, LOW, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    digitalWrite(led4, HIGH);}
    //num 5
    display(HIGH, LOW, HIGH, HIGH, LOW, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, LOW);}
    //num 6
    display(HIGH, LOW, HIGH, HIGH, HIGH, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);}
    //num 7
    display(HIGH, HIGH, HIGH, LOW, LOW, HIGH, LOW);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);}
    //num 8
    display(HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, HIGH);}
    //num 9
    display(HIGH, HIGH, HIGH, HIGH, LOW, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, LOW);}
    //letra A
    display(HIGH, HIGH, HIGH, LOW, HIGH, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);}
    //letra b
    display(LOW, LOW, HIGH, HIGH, HIGH, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);}
    //letra C
    display(HIGH, LOW, LOW, HIGH, HIGH, HIGH, LOW);
    delay(500);
    
    {digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    digitalWrite(led4, HIGH);}
    //letra d
    display(LOW, HIGH, HIGH, HIGH, HIGH, LOW, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, LOW);}
    //letra E
    display(HIGH, LOW, LOW, HIGH, HIGH, HIGH, HIGH);
    delay(500);

    {digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);}
    //letra F
    display(HIGH, LOW, LOW, LOW, HIGH, HIGH, HIGH);
    delay(500);

  }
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