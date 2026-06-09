#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 13, 7, 6, 5, 4);

int pushbutton1 = 3;
int pushbutton2 = 2;

const int led1 = A2;
const int led2 = A1;
const int led3 = A0;

void setup() {
  lcd.begin(16, 2);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(pushbutton1, INPUT_PULLUP);
  pinMode(pushbutton2, INPUT_PULLUP);
}

void loop() {

  lcd.setCursor(3, 0);
  lcd.print("Cronometro");

  lcd.setCursor(4, 1);
  lcd.print("HH:MM:SS");

  if (digitalRead(pushbutton1) == HIGH) {
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Cronometro");
    lcd.setCursor(6, 1);
    lcd.print(":");
    lcd.setCursor(9, 1);
    lcd.print(":");
    for (int i1=0; i1<=60; i1++) {
      lcd.setCursor(4, 1);
      lcd.print(i1);
      for (int i2=0; i2<=60; i2++) {
        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        lcd.setCursor(7, 1);
        lcd.print(i2);
        for (int i3=0; i3<=60; i3++) {
          lcd.setCursor(10, 1);
          lcd.print(i3);
          delay(1000);
          
          if (i3 <= 10) {
            digitalWrite(led1, HIGH);
          }
          if (i3 > 10 && i3 <= 20) {
            digitalWrite(led2, HIGH);
          }
          if (i3 > 20) {
            digitalWrite(led3, HIGH);
          }

          if (digitalRead(pushbutton2) == HIGH) {
            digitalWrite(led1, LOW);
            digitalWrite(led2, LOW);
            digitalWrite(led3, LOW);
            lcd.clear();
            lcd.setCursor(3, 0);
            lcd.print("Cronometro");
            lcd.setCursor(6, 1);
            lcd.print(":");
            lcd.setCursor(9, 1);
            lcd.print(":");
            i1 = 0; i2 = 0; i3 = 0;
          }

        }
      }
    }
  }

}
