#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 13, 7, 6, 5, 4);

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  for (int i1=1; i1<=9; i1++) {
    lcd.setCursor(0, 1);
    for (int i2=1; i2<=i1; i2++) {
      lcd.print(i1);
    }
    delay(1000);
    lcd.clear();
    lcd.setCursor(0, 0);
    for (int i5=1; i5<=i1; i5++) {
      lcd.print(i1);
    }
  }
  for (int i3=8; i3>=2; i3--) {
    lcd.setCursor(0, 1);
    for (int i4=1; i4<=i3; i4++) {
      lcd.print(i3);
    }
    delay(1000);
    lcd.clear();
    lcd.setCursor(0, 0);
    for (int i4=1; i4<=i3; i4++) {
      lcd.print(i3);
    }
  }
}
