# Ligações elétricas do protótipo

O arquivo [`diagram.json`](../diagram.json) contém o circuito virtual e é a referência para a montagem no Wokwi.

## Alimentação

Os três módulos de sensores (LDR, NTC e PIR) compartilham **5 V** e **GND** do Arduino Uno. O LED e o buzzer também possuem retorno ao GND.

## Mapa de sinais

| Componente | Pino do módulo | Pino do Arduino | Função |
|---|---|---|---|
| LDR | AO | A0 | Valor analógico de luminosidade |
| LDR | DO | D3 | Estado digital claro/escuro |
| NTC | OUT | A1 | Temperatura |
| PIR | OUT | D2 | Movimento |
| Resistor 220 Ω + LED | Ânodo via resistor | D9 | Iluminação automática |
| Buzzer | Terminal 2 | D8 | Alarme sonoro |

O circuito do LED é **D9 → resistor de 220 Ω → ânodo do LED → cátodo → GND**. No módulo de buzzer do Wokwi, o terminal **2** vai ao D8 e o terminal **1** vai ao GND.

O módulo LDR tem circuito resistivo integrado, portanto a simulação **não utiliza resistor externo de 10 kΩ**. A temperatura é medida com **NTC**, e não com TMP36.

## Esquema

Veja [o esquema lógico das conexões](esquema.svg). Para reproduzir exatamente a posição dos componentes e os fios, utilize o arquivo [`diagram.json`](../diagram.json).

> O projeto é uma simulação acadêmica; uma montagem física precisaria de conferência das especificações e pinagens dos módulos reais.
