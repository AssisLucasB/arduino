const int led[] = {2, 3, 4};

int leitura_ldr;

void setup() {
  for (int i=0; i<4; i++) {
    pinMode(led[i], OUTPUT);
  }
  Serial.begin(9600);
}
void loop() {
  leitura_ldr = analogRead(A0);
  Serial.println(leitura_ldr);

  for (int j=0; j<4; j++) {
    digitalWrite(led[j], LOW);
  }

  if (leitura_ldr < 200) {
    digitalWrite(led[2], HIGH);
  }
  else
  if (leitura_ldr < 800) {
    digitalWrite(led[1], HIGH);
  }
  else{
    digitalWrite(led[0], HIGH);
  }
}
