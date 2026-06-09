const int ledVerde = 4; // Pino digital utilizado pelo led verde
const int ledAmarelo = 3; // Pino digital utilizado pelo led amarelo
const int ledVermelho = 2; // Pino digital utilizado pelo led vermelho

const int led1 = 6;
const int led2 = 7;

int pushbutton = 5;

void setup() {
    pinMode(ledVerde,OUTPUT); // Define o pino como saída
    pinMode(ledAmarelo,OUTPUT); // Define o pino como saída
    pinMode(ledVermelho,OUTPUT); // Define o pino como saída

    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);

    pinMode(pushbutton, INPUT_PULLUP);
}

void loop() {

  digitalWrite(ledVerde,HIGH);
  analogWrite(led2, HIGH);

  if (digitalRead(pushbutton) == LOW) {
    
    digitalWrite(ledVerde, LOW);
    
    digitalWrite(ledAmarelo, HIGH);
    delay(2000);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVermelho, HIGH);

    digitalWrite(led1, HIGH);

    delay(10000);
    digitalWrite(ledVermelho, LOW);

    digitalWrite(ledVerde,HIGH);

    digitalWrite(led1, LOW);
    delay(500);
    analogWrite(led1, HIGH);
    delay(500);
    analogWrite(led1, LOW);
    delay(500);
    analogWrite(led1, HIGH);
    delay(500);
  }
}
