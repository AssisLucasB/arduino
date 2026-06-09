int pushbutton = 2;
const int led1 = 4;
const int led2 = 3;

int leiturasensor;
int sensor = 5;

int cont = 0;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT); 
  pinMode(sensor, INPUT);
  pinMode(pushbutton, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  leiturasensor = digitalRead(sensor);
  
  if (leiturasensor == HIGH) {
    cont++;
    digitalWrite(led2, HIGH);
    delay(500);
    digitalWrite(led2, LOW);
    delay(500);
    digitalWrite(led2, HIGH);
    delay(500);
    digitalWrite(led2, LOW);
    delay(500);
    digitalWrite(led2, HIGH);
    delay(500);
    digitalWrite(led2, LOW);
    delay(500);

    Serial.print("DETECÇÃO ");
    Serial.println(cont);
    digitalWrite(led1, HIGH);
  }
  if (digitalRead(pushbutton) == HIGH) {
    Serial.println("BOTAO");  
    digitalWrite(led1, LOW);
    cont = 0;
  }

}
