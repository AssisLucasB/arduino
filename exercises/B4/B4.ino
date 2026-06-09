const int led[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

int potencia;

void setup() {
  for (int i=0; i<10; i++) {
    pinMode(led[i], OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  Serial.println("leitura");
  potencia = analogRead(A0);

  for (int i=0; i<10; i++) {
    if (potencia > i*100) {
      digitalWrite(led[i], HIGH);
    }
    else
      digitalWrite(led[i], LOW);
  }
}
