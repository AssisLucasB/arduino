int led = 3; //pino led

int pushbutton = 2; //pino pushbutton

int leiturasensor; //leitura do sensor
int sensor = 5;  //pino sensor

void setup() {
  pinMode(led, OUTPUT); 
  pinMode(sensor, INPUT);
  pinMode(pushbutton, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  leiturasensor = digitalRead(sensor);
  Serial.println(leiturasensor);

  if (leiturasensor) {
    digitalWrite(led, HIGH);
  }

  if (digitalRead(pushbutton) == HIGH) {
    digitalWrite(led, LOW);
  }

}
