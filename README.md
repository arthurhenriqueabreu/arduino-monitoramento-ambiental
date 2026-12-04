# Monitoramento ambiental com Arduino Uno

Projeto desenvolvido para a disciplina de Desenvolvimento para Sistemas Embarcados do curso de Análise e Desenvolvimento de Sistemas, no Senac Joinville.

**Integrantes:** Arthur Henrique Abreu e Matheus Fonte  
**Plataforma:** Arduino Uno R3  
**Simulador:** Wokwi  
**Linguagem:** C++

[Ver o circuito no Wokwi](https://wokwi.com/projects/482429304561287169)

## Sobre o projeto

Montamos um sistema que acompanha a luminosidade, a temperatura e a presença de movimento em um ambiente. O Arduino recebe as informações de três sensores e controla um LED e um buzzer de acordo com as condições identificadas.

O LED acende quando o ambiente está escuro e o sensor PIR detecta movimento. Já o buzzer emite um alerta quando a temperatura chega a 30 °C ou mais.

As leituras e os estados dos atuadores também aparecem no monitor serial, com atualização a cada 500 milissegundos.

## Componentes utilizados

| Componente | Quantidade | Função |
|---|---:|---|
| Arduino Uno R3 | 1 | Processamento e controle |
| Sensor LDR | 1 | Leitura da luminosidade |
| Sensor NTC | 1 | Leitura da temperatura |
| Sensor PIR | 1 | Detecção de movimento |
| LED vermelho | 1 | Iluminação automática |
| Buzzer | 1 | Alarme de temperatura |
| Resistor de 220 Ω | 1 | Limitação da corrente do LED |
| Fios de conexão | Diversos | Ligações entre os componentes |

O LDR utilizado no Wokwi já possui os componentes necessários no módulo, por isso não usamos um resistor externo de 10 kΩ. A montagem foi feita virtualmente, sem protoboard.

## Montagem e ligações

O circuito foi montado no Wokwi, utilizando o arquivo `diagram.json` para definir a posição dos componentes e os fios.

### Circuito montado no Wokwi

A imagem abaixo mostra a organização final dos componentes, com os sensores à esquerda, o Arduino no centro e os atuadores à direita.

![Circuito de monitoramento ambiental montado no Wokwi](imagens/circuito-final.webp)

![Esquema das ligações](docs/esquema.svg)

| Componente | Ligação com o Arduino |
|---|---|
| LDR | AO no A0 e DO no D3 |
| NTC | OUT no A1 |
| PIR | OUT no D2 |
| LED | D9, passando pelo resistor de 220 Ω |
| Buzzer | Terminal 2 no D8 |

Os três sensores são alimentados pelos pinos 5 V e GND do Arduino. O cátodo do LED e o terminal 1 do buzzer também são ligados ao GND.

O arquivo [`diagram.json`](diagram.json) contém todas as conexões usadas na simulação. O detalhamento dos pinos também está disponível em [`docs/ligacoes.md`](docs/ligacoes.md).

## Custo estimado

Como utilizamos um simulador, não foi necessário comprar os componentes. Para uma possível montagem física, fizemos a seguinte estimativa:

| Componente | Valor estimado |
|---|---:|
| Arduino Uno compatível | R$ 40,00 |
| Módulo LDR | R$ 8,00 |
| Módulo NTC | R$ 10,00 |
| Sensor PIR | R$ 15,00 |
| LED vermelho | R$ 1,00 |
| Buzzer | R$ 8,00 |
| Resistor de 220 Ω | R$ 0,20 |
| Jumpers | R$ 8,00 |
| Protoboard | R$ 12,00 |
| **Total** | **R$ 102,20** |

Os valores são aproximados e podem variar conforme o fornecedor.

## Como executar

1. Abra o [projeto no Wokwi](https://wokwi.com/projects/482429304561287169).
2. Inicie a simulação pelo botão **Start Simulation**.
3. Abra o monitor serial para acompanhar as leituras.
4. Altere a luminosidade do LDR e simule movimento no PIR para verificar o LED.
5. Aumente a temperatura do NTC para mais de 30 °C e observe o alarme.

Também é possível criar um projeto Arduino Uno no Wokwi e copiar os arquivos `diagram.json` e `sketch.ino` deste repositório.

## Testes realizados

Durante a demonstração, verificamos as respostas do sistema às mudanças nos sensores:

| Situação | Resultado esperado |
|---|---|
| Ambiente claro, com ou sem movimento | LED desligado |
| Ambiente escuro, sem movimento | LED desligado |
| Ambiente escuro, com movimento | LED ligado |
| Temperatura abaixo de 30 °C | Buzzer desligado |
| Temperatura a partir de 30 °C | Buzzer ligado |

Na gravação feita em 19/11/2026, o monitor serial mostrou a identificação do ambiente escuro, a detecção de movimento e o LED ligado. Também foi registrado o alarme ligado quando a temperatura chegou a aproximadamente 80,1 °C.

Esses resultados são da versão demonstrada no vídeo. Depois dos ajustes na organização dos fios, é importante conferir mais uma vez o funcionamento da versão final.

O roteiro completo está em [`docs/testes.md`](docs/testes.md).

## Arquivos do projeto

| Arquivo | Conteúdo |
|---|---|
| [`sketch.ino`](sketch.ino) | Código do Arduino |
| [`diagram.json`](diagram.json) | Componentes e conexões do Wokwi |
| [`docs/esquema.svg`](docs/esquema.svg) | Esquema das ligações |
| [`docs/ligacoes.md`](docs/ligacoes.md) | Detalhes da montagem |
| [`docs/testes.md`](docs/testes.md) | Procedimentos de teste |

A gravação demonstrativa foi feita durante o desenvolvimento e deve ser anexada à entrega no Microsoft Teams. A imagem do circuito montado está disponível na seção de montagem.
