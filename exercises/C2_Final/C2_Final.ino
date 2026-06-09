#include <AFMotor.h>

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
  motor1.setSpeed(175);
  motor2.setSpeed(175);
  motor3.setSpeed(175);
  motor4.setSpeed(175);

  pinMode(PinTrigger, OUTPUT);
  pinMode(PinEcho, INPUT); 
  delay(100);

  Serial.begin(9600);
}

void loop() {

  do {
    DisparaPulsoUltrassonico();
    float TempEcho = pulseIn(PinEcho, HIGH);
    Serial.println(CalculaDistancia(TempEcho));

    if (CalculaDistancia(TempEcho) < 0.10) {
      parada();
      delay(10);

      tras();
      delay(500);
      parada();
      delay(150);

      esquerda();
      delay(500);
      parada();
      delay(150);
    }
    else {
      frente();
    }

  } while(running == 1);
}

void DisparaPulsoUltrassonico() {
  digitalWrite(PinTrigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(PinTrigger, LOW);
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