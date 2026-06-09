#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 13, 7, 6, 5, 4);

int PinTrigger = A3;
int PinEcho = A2;
const float VelocidadeSom_mpors = 340;
const float VelocidadeSom_mporus = 0.000340;

const int led1 = A0;
const int led2 = A1;
const int led3 = A2;

void setup() {
  lcd.begin(16, 2);

  pinMode(PinTrigger, OUTPUT);
  digitalWrite(PinTrigger, LOW);
  pinMode(PinEcho, INPUT); 
  Serial.begin(9600);
  delay(100);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  delay(100);
}

void loop() {
  DisparaPulsoUltrassonico();
  float TempEcho = pulseIn(PinEcho, HIGH);

  digitalWrite(led1,LOW);
  digitalWrite(led2,LOW);
  digitalWrite(led3,LOW);

  if (CalculaDistancia(TempEcho) < 0.1) {
    lcd.clear();
    lcd.setCursor(1, 0);
    lcd.print("Distancia: ");
    lcd.setCursor(12, 0);
    lcd.print(CalculaDistancia(TempEcho));
    lcd.setCursor(5, 1);
    lcd.setCursor(3, 1);
    lcd.print(">>>BATEU<<<");
    digitalWrite(led3,HIGH);
    digitalWrite(led2,HIGH);
    digitalWrite(led1,HIGH);
  }
  else
  if (CalculaDistancia(TempEcho) < 0.5) {
    lcd.clear();
    lcd.setCursor(1, 0);
    lcd.print("Distancia: ");
    lcd.setCursor(13, 0);
    lcd.print(CalculaDistancia(TempEcho));
    lcd.setCursor(5, 1);
    lcd.setCursor(4, 1);
    lcd.print("VAI BATER");
    digitalWrite(led1,HIGH);
  }
  else
  if (CalculaDistancia(TempEcho) <= 1 && CalculaDistancia(TempEcho) >= 0.5) {
    lcd.clear();
    lcd.setCursor(1, 0);
    lcd.print("Distancia: ");
    lcd.setCursor(13, 0);
    lcd.print(CalculaDistancia(TempEcho));
    lcd.setCursor(5, 1);
    lcd.setCursor(5, 1);
    lcd.print("CUIDADO");
    digitalWrite(led2,HIGH);
  }
  else
  if (CalculaDistancia(TempEcho) > 1) {
    lcd.clear();
    lcd.setCursor(1, 0);
    lcd.print("Distancia: ");
    lcd.setCursor(13, 0);
    lcd.print(CalculaDistancia(TempEcho));
    lcd.setCursor(5, 1);
    lcd.setCursor(6, 1);
    lcd.print("SEGURO");
    digitalWrite(led3,HIGH);
  }
  delay(100);
}
void DisparaPulsoUltrassonico() {
  digitalWrite(PinTrigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(PinTrigger, LOW);
}
float CalculaDistancia(float tempo_us) {
  return(tempo_us*VelocidadeSom_mporus/2);
}