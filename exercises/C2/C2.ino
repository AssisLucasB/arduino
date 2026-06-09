#include <AFMotor.h>//Biblioteca do motor shield

int PinTrigger = A2;
int PinEcho = A3;
const float VelocidadeSom_mpors = 340;
const float VelocidadeSom_mporus = 0.000340;

int running = 1;

AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

void setup() {
  motor1.setSpeed(250);
  motor2.setSpeed(250);
  motor3.setSpeed(250);
  motor4.setSpeed(250);

  pinMode(PinTrigger, OUTPUT);
  pinMode(PinEcho, INPUT); 
  delay(100);

  Serial.begin(9600);
}

void loop() {
  DisparaPulsoUltrassonico();
  float TempEcho = pulseIn(PinEcho, HIGH);
  Serial.println(CalculaDistancia(TempEcho));
  delay(100);

  
}
void DisparaPulsoUltrassonico() {
  digitalWrite(PinTrigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(PinTrigger, LOW);

  do {
    frente();
    delay(1750);
    parada();
    delay(250);

    direita();
    delay(500);
    parada();
    delay(250);

    frente();
    delay(1750);
    parada();
    delay(250);

    esquerda();
    delay(500);
    parada();
    delay(250);

    frente();
    delay(1750);
    parada();
    delay(250);
  } while(running == 1);

}
float CalculaDistancia(float tempo_us) {
  return(tempo_us*VelocidadeSom_mporus/2);
}

//movimentos
void frente() {
  motor1.run(FORWARD); //Motor traseiro esquerdo
  motor2.run(FORWARD); //Motor dianteiro esquerdo
  motor3.run(FORWARD); //Motor dianteiro direito
  motor4.run(FORWARD); //Motor traseiro direito
}
void tras() {
  motor1.run(BACKWARD); //Motor traseiro esquerdo
  motor2.run(BACKWARD); //Motor dianteiro esquerdo
  motor3.run(BACKWARD); //Motor dianteiro direito
  motor4.run(BACKWARD); //Motor traseiro direito
}
void parada() {
  motor1.run(RELEASE); //Motor traseiro esquerdo
  motor2.run(RELEASE); //Motor dianteiro esquerdo
  motor3.run(RELEASE); //Motor dianteiro direito
  motor4.run(RELEASE); //Motor traseiro direito
}
void esquerda() {
  motor1.run(FORWARD); //Motor traseiro esquerdo
  motor2.run(FORWARD); //Motor dianteiro esquerdo
  motor3.run(BACKWARD); //Motor dianteiro direito
  motor4.run(BACKWARD); //Motor traseiro direito
}
void direita() {
  motor1.run(BACKWARD); //Motor traseiro esquerdo
  motor2.run(BACKWARD); //Motor dianteiro esquerdo
  motor3.run(FORWARD); //Motor dianteiro direito
  motor4.run(FORWARD); //Motor traseiro direito
}