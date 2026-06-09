const int led01 = 3;
const int led02 = 4;
const int led03 = 5;
const int led04 = 6;

int potencia;

void setup() {
  pinMode(led01, OUTPUT);
  pinMode(led02, OUTPUT);
  pinMode(led03, OUTPUT);
  pinMode(led04, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.print("leitura");
  potencia = analogRead(A0);

    if (potencia < 1) {
      digitalWrite(led01, LOW);
      digitalWrite(led02, LOW);
      digitalWrite(led03, LOW);
      digitalWrite(led04, LOW);
    }
    else
      if (potencia <= 250) {
        digitalWrite(led01, HIGH);
        digitalWrite(led02, LOW);
        digitalWrite(led03, LOW);
        digitalWrite(led04, LOW);
      }  
      else
        if (potencia <= 500) {
          digitalWrite(led01, HIGH);
          digitalWrite(led02, HIGH);
          digitalWrite(led03, LOW);
          digitalWrite(led04, LOW);
        }
        else
          if (potencia <= 750) {
            digitalWrite(led01, HIGH);
            digitalWrite(led02, HIGH);
            digitalWrite(led03, HIGH);
            digitalWrite(led04, LOW);
          }
          else {
            digitalWrite(led01, HIGH);
            digitalWrite(led02, HIGH);
            digitalWrite(led03, HIGH);
            digitalWrite(led04, HIGH);
          }
}
