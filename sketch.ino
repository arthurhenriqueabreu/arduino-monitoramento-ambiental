/*
  MONITORAMENTO INTELIGENTE DE AMBIENTE — ARDUINO UNO
  Arthur Henrique Abreu e Matheus Fonte

  Sensores: LDR, NTC e PIR
  Atuadores: LED e buzzer

  LED: acende quando ha movimento no escuro.
  Buzzer: toca a partir de 30 graus Celsius.
  Serial: atualiza as informacoes a cada 500 ms.
*/
#include <math.h>

// Entradas dos sensores
const byte PINO_LDR_ANALOGICO = A0;
const byte PINO_LDR_ESCURO = 3; // DO do modulo LDR: HIGH no escuro
const byte PINO_TEMPERATURA = A1;
const byte PINO_PIR = 2;

// Saidas dos atuadores
const byte PINO_LED = 9;
const byte PINO_BUZZER = 8;

const float TEMPERATURA_LIMITE = 30.0;
const float BETA_NTC = 3950.0;
unsigned long ultimaExibicao = 0;

void setup() {
  pinMode(PINO_LDR_ESCURO, INPUT);
  pinMode(PINO_PIR, INPUT);
  pinMode(PINO_LED, OUTPUT);
  pinMode(PINO_BUZZER, OUTPUT);

  // Inicia com LED e buzzer desligados
  digitalWrite(PINO_LED, LOW);
  noTone(PINO_BUZZER);

  Serial.begin(9600);
  Serial.println(F("Monitoramento ambiental iniciado."));
}

// Converte a leitura analogica do NTC em graus Celsius
float lerTemperaturaCelsius() {
  int leitura = analogRead(PINO_TEMPERATURA);

  // Evita calculos indefinidos nos extremos do ADC
  if (leitura <= 0 || leitura >= 1023) {
    return NAN;
  }

  // Equacao Beta do NTC usado no Wokwi
  return 1.0 / (log(1.0 / (1023.0 / leitura - 1.0))
                / BETA_NTC + 1.0 / 298.15) - 273.15;
}

void loop() {
  // Le os tres sensores
  const int luminosidade = analogRead(PINO_LDR_ANALOGICO);
  const bool escuro = digitalRead(PINO_LDR_ESCURO) == HIGH;
  const bool movimento = digitalRead(PINO_PIR) == HIGH;
  const float temperatura = lerTemperaturaCelsius();

  // Iluminacao automatica: movimento + ambiente escuro
  digitalWrite(PINO_LED, (escuro && movimento) ? HIGH : LOW);

  // Alerta de temperatura com tratamento de leitura invalida
  if (!isnan(temperatura) && temperatura >= TEMPERATURA_LIMITE) {
    tone(PINO_BUZZER, 1500);
  } else {
    noTone(PINO_BUZZER);
  }

  // Exibe leituras sem bloquear a execucao com delay()
  if (millis() - ultimaExibicao >= 500) {
    ultimaExibicao = millis();

    Serial.print(F("Temperatura: "));
    if (isnan(temperatura)) {
      Serial.print(F("sensor invalido"));
    } else {
      Serial.print(temperatura, 1);
    }

    Serial.print(F(" C | LDR: "));
    Serial.print(luminosidade);
    Serial.print(F(" | Escuro: "));
    Serial.print(escuro ? F("SIM") : F("NAO"));
    Serial.print(F(" | Movimento: "));
    Serial.print(movimento ? F("SIM") : F("NAO"));
    Serial.print(F(" | LED: "));
    Serial.print(escuro && movimento ? F("LIGADO") : F("DESLIGADO"));
    Serial.print(F(" | Alarme: "));
    Serial.println(!isnan(temperatura) && temperatura >= TEMPERATURA_LIMITE
                   ? F("LIGADO") : F("DESLIGADO"));
  }
}
