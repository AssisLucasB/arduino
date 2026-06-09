#include <LiquidCrystal.h> // Adiciona a biblioteca "LiquidCrystal" ao projeto
LiquidCrystal lcd(12, 13, 7, 6, 5, 4); // Pinagem do LCD

void setup() {
    lcd.begin(16, 2); // Inicializa o LCD de 16x2
}
void loop() {
    lcd.clear();  // Limpa o display
    lcd.setCursor(3, 0);  // 2 = 2 colunas para a direita. 0 = Primeira linha
    lcd.print("Garcia");  // Imprime um texto
    delay(0);
    lcd.setCursor(3, 1);  // 2 = 2 colunas para a direita. 1 = Segunda linha
    lcd.print("Hipolito"); 
    delay(1000); // 5 segundos de delay
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Hipolito");  
    delay(0);
    lcd.setCursor(3, 1);
    lcd.print("Assis");  
    delay(1000);
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Assis");  
    delay(0);
    lcd.setCursor(3, 1);
    lcd.print("Souza");  
    delay(1000);
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Souza");  
    delay(0);
    lcd.setCursor(3, 1);
    lcd.print("Ferreira");  
    delay(1000);
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Ferreira");  
    delay(0);
    lcd.setCursor(3, 1);
    lcd.print("Vieira");  
    delay(1000);
    lcd.clear();
    lcd.setCursor(3, 0);
    lcd.print("Vieira");  
    delay(0);
    lcd.setCursor(3, 1);
    lcd.print("Garcia");  
    delay(1000);
    lcd.clear();

}
