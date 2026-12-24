#include <SPI.h>
#include <MFRC522.h>
#include <LiquidCrystal.h>
#include <Servo.h>

// Pinos do RFID-RC522
#define SS_PIN 10
#define RST_PIN 7

// Pinos dos LEDs
#define LED_VERDE 4
#define LED_VERMELHO 5

// Pino do servo motor
#define PINO_SERVO A1

// LCD: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(2, 3, 6, 9, 8, A0);

// Inicializa o RFID e o servo
MFRC522 rfid(SS_PIN, RST_PIN);
Servo servoPorta;

// UID do cartao autorizado
byte cartaoAutorizado[] = {
  0xA5, 0x16, 0x1C, 0x60
};

void setup() {
  Serial.begin(9600);

  SPI.begin();
  rfid.PCD_Init();

  // Configura os LEDs
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);

  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_VERMELHO, LOW);

  // Inicializa o servo
  servoPorta.attach(PINO_SERVO);
  servoPorta.write(0);

  // Inicializa o LCD 16x2
  lcd.begin(16, 2);
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Sistema RFID");

  lcd.setCursor(0, 1);
  lcd.print("Aproxime cartao");

  Serial.println("Sistema de acesso iniciado!");
  Serial.println("Aproxime um cartao.");
}

void loop() {

  // Verifica se existe um novo cartao
  if (!rfid.PICC_IsNewCardPresent()) {
    return;
  }

  // Tenta ler o cartao
  if (!rfid.PICC_ReadCardSerial()) {
    return;
  }

  Serial.print("UID: ");

  bool autorizado = true;

  // Verifica o tamanho do UID
  if (rfid.uid.size != sizeof(cartaoAutorizado)) {
    autorizado = false;
  } else {

    // Compara cada byte do UID
    for (byte i = 0; i < rfid.uid.size; i++) {

      Serial.print(rfid.uid.uidByte[i], HEX);
      Serial.print(" ");

      if (rfid.uid.uidByte[i] != cartaoAutorizado[i]) {
        autorizado = false;
      }
    }
  }

  Serial.println();

  lcd.clear();

  if (autorizado) {

    Serial.println("ACESSO LIBERADO!");

    lcd.setCursor(0, 0);
    lcd.print("ACESSO LIBERADO");

    lcd.setCursor(0, 1);
    lcd.print("Bem-vindo!");

    digitalWrite(LED_VERDE, HIGH);
    digitalWrite(LED_VERMELHO, LOW);

    // Abre a porta
    servoPorta.write(90);

  } else {

    Serial.println("ACESSO NEGADO!");

    lcd.setCursor(0, 0);
    lcd.print("ACESSO NEGADO");

    lcd.setCursor(0, 1);
    lcd.print("Cartao invalido");

    digitalWrite(LED_VERDE, LOW);
    digitalWrite(LED_VERMELHO, HIGH);

    // Mantem a porta fechada
    servoPorta.write(0);
  }

  // Finaliza a comunicacao com o cartao
  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();

  // Aguarda 3 segundos
  delay(3000);

  // Fecha a porta
  servoPorta.write(0);

  // Apaga os LEDs
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_VERMELHO, LOW);

  // Retorna a mensagem inicial
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Sistema RFID");

  lcd.setCursor(0, 1);
  lcd.print("Aproxime cartao");
}