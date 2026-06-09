# Projetos básicos de Arduino

Este repositório contém um conjunto de projetos práticos de eletrônica e programação de microcontroladores desenvolvidos durante o primeiro semestre da faculdade. O objetivo principal foi explorar a integração entre hardware e software utilizando a plataforma *Arduino*, desenvolvendo lógicas de controle, automação e robótica básica.

## Tecnologias e Ferramentas
* **Plataforma:** Arduino UNO
* **Linguagem:** C/C++ (Arduino IDE)
* **Componentes Eletrônicos:**
  * Displays (LCD 16x2, Display de 7 Segmentos, Barra de LEDs)
  * Sensores (Ultrassônico HC-SR04, Potenciômetros)
  * Atuadores (Servomotores, Motores DC, Motor Shield L293D)
  * LEDs, Resistores e Jumpers
* **Prototipagem:** Protoboard e Chassis/Peças Impressas em 3D

---

## Projetos Desenvolvidos

Abaixo estão listados os principais circuitos e robôs desenvolvidos neste semestre. 

*(As imagens e os códigos-fonte de cada experimento encontram-se nas respectivas pastas do repositório).*

### 1. Braço Robótico Articulado
Braço robótico montado com peças impressas em 3D e movimentado por servomotores. Inclui um sensor ultrassônico acoplado, permitindo detectar objetos próximos.

### 2. Carrinho Robô
Chassi de robô de 4 rodas equipado com Arduino, pack de baterias e um Motor Shield para controle de tração dos motores DC. Serve como base para projetos de robôs autônomos.

### 3. Sensor de Distância com Alerta no LCD
Sistema que utiliza um sensor ultrassônico para medir distâncias físicas reais. O valor é exibido em tempo real no Display LCD 16x2, com um sistema de LEDs de alerta que indica quando um objeto está muito perto (exibindo a mensagem `>BATEU<`).

### 4. Cronômetro Digital
Cronômetro funcional (`HH:MM:SS`) exibido em um Display LCD 16x2, configurado diretamente na protoboard com controle de tempo.

### 5. Semáforo com Display de 7 Segmentos
LEDs (Vermelho, Amarelo e Verde) atuam como o semáforo, enquanto um Display de 7 Segmentos e outros LEDs auxiliares fazem o controle de tempo do sinal.

### 6. Controle Proporcional com Barra de LEDs
Uso de um potenciômetro para controlar de forma gradual a iluminação de um módulo de Barra de LEDs, demonstrando a leitura de sinais analógicos.

echo "Estrutura do repositório criada com sucesso em /$PROJECT_DIR!"
