#include <VarSpeedServo.h>

VarSpeedServo servo_base;
VarSpeedServo servo_inclinacao;
VarSpeedServo servo_altura;
VarSpeedServo servo_garra;

const int pino_base = 11;
const int pino_inclinacao = 10;
const int pino_altura = 9;
const int pino_garra = 8;

int PinTrigger = 4;
int PinEcho = 5;
const float VelocidadeSom_mpors = 340;
const float VelocidadeSom_mporus = 0.000340;

bool direcao = true;
int angulo = 180;
int altura = 180;
int inclinacao = 180;
int garra = 0;

void setup() {
  servo_base.attach(pino_base,1,180);
  servo_garra.attach(pino_garra,1,180);
  servo_inclinacao.attach(pino_inclinacao,1,180);
  servo_altura.attach(pino_altura,1,180);

  servo_base.slowmove(90, 30);
  servo_garra.slowmove (1, 30); 
  servo_inclinacao.slowmove (90, 30);
  servo_altura.slowmove (90, 30);

  pinMode(PinTrigger, OUTPUT);
  digitalWrite(PinTrigger, LOW);
  pinMode(PinEcho, INPUT); 
  Serial.begin(9600);
}

void loop() {
  DisparaPulsoUltrassonico();
  float TempEcho = pulseIn(PinEcho, HIGH);

  if (CalculaDistancia(TempEcho) <= 0.1) {
    if (inclinacao < 100) {
      inclinacao = inclinacao + 10;
      altura = 140;
      if (garra <= 120) {
        garra = garra + 20;
      }
      delay(30);
    }
    else {
      if (inclinacao >= 100) {
        if (garra == 0) {
          garra = garra - 20;
          altura = 180;
        }
        delay(30);
      }
    }
    servo_inclinacao.slowmove(inclinacao, 30);
    servo_altura.slowmove(altura, 30);
    servo_garra.slowmove(garra, 30);
    delay(30);
  }
  else {
    altura = 180;
    if (inclinacao >= 5) {
      inclinacao = inclinacao - 10;
    }
    if (garra >= 5) {
      garra = garra - 10;
    }
    servo_inclinacao.slowmove(inclinacao, 30);
    servo_garra.slowmove(garra, 30);

    if (direcao == true) {
      angulo = angulo - 10;
      servo_base.slowmove(angulo, 30);
      delay(100);
    }
    else
    if (direcao == false) {
      angulo = angulo + 10;
      servo_base.slowmove(angulo, 30);
      delay(100);
    }

    if (angulo >= 175){
    direcao = true;
    }
    if (angulo <= 5){
      direcao = false;
    }
  }

}
void DisparaPulsoUltrassonico() {
  digitalWrite(PinTrigger, HIGH);
  delayMicroseconds(100);
  digitalWrite(PinTrigger, LOW);
}
float CalculaDistancia(float tempo_us) {
  return(tempo_us*VelocidadeSom_mporus/2);
}
