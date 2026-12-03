# Monitoramento Inteligente de Ambiente com Arduino Uno

**Projeto acadêmico de sistemas embarcados — Senac Joinville**  
**Integrantes:** Arthur Henrique Abreu e Matheus Fonte  
**Simulador:** [Wokwi](https://wokwi.com/) · **Microcontrolador:** Arduino Uno R3 · **Linguagem:** C++ (Arduino)

O projeto foi desenvolvido como um protótipo original para monitorar **luminosidade, temperatura e movimento**, acionando automaticamente **um LED e um buzzer**.

**[Abrir o projeto salvo no Wokwi](https://wokwi.com/projects/482429304561287169)**

## Objetivo e funcionamento

O Arduino recebe continuamente informações de três sensores:

- **LDR:** mede luminosidade (AO → A0) e indica ambiente escuro pela saída digital (DO → D3).
- **NTC:** mede a temperatura ambiente (OUT → A1).
- **PIR:** detecta movimento (OUT → D2).

A partir das leituras, o programa executa duas regras independentes:

1. **Iluminação automática:** acende o LED quando há **movimento e o ambiente está escuro**.
2. **Alerta térmico:** ativa o buzzer quando a temperatura é **maior ou igual a 30 °C**.

O monitor serial apresenta as leituras e os estados a cada **500 ms**, usando \`millis()\` em vez de \`delay()\`.

## Esquema de montagem

![Esquema lógico de montagem e ligações](docs/esquema.svg)

> O desenho acima representa o circuito em nível lógico. As **posições dos componentes e os fios reais da simulação** são definidos em [\`diagram.json\`](diagram.json). O mapa detalhado dos pinos está em [\`docs/ligacoes.md\`](docs/ligacoes.md).

## Componentes utilizados

| Componente | Quantidade | Finalidade |
|---|---:|---|
| Arduino Uno R3 | 1 | Processar as leituras e controlar os atuadores |
| Módulo LDR (fotorresistor) | 1 | Medir luminosidade e indicar claro/escuro |
| Módulo termistor NTC | 1 | Medir temperatura |
| Sensor PIR | 1 | Detectar movimento |
| LED vermelho | 1 | Indicador luminoso automático |
| Buzzer | 1 | Alarme sonoro |
| Resistor 220 Ω | 1 | Limitar corrente do LED |
| Fios/jumpers virtuais | Diversos | Fazer as conexões |

**Observação:** o módulo LDR usado na simulação possui circuito resistivo integrado e não precisa de resistor externo de 10 kΩ. O sensor térmico da versão final é **NTC**, não TMP36. Uma protoboard pode ser utilizada caso a montagem seja reproduzida fisicamente, mas não integra o arquivo de simulação.

## Ligações elétricas

| Origem | Destino |
|---|---|
| Arduino 5 V | VCC dos módulos LDR, NTC e PIR |
| Arduino GND | GND dos sensores, do LED e do buzzer |
| LDR AO | Arduino A0 |
| LDR DO | Arduino D3 |
| NTC OUT | Arduino A1 |
| PIR OUT | Arduino D2 |
| Arduino D9 | Resistor 220 Ω → ânodo do LED |
| Cátodo do LED | GND |
| Arduino D8 | Buzzer, terminal 2 |
| Buzzer, terminal 1 | GND |

Os pinos digitais e a polaridade dos atuadores estão representados no [esquema de ligações](docs/esquema.svg).

## Custo estimado

**A simulação no Wokwi não exige a compra das peças.** Caso o protótipo fosse montado fisicamente, uma estimativa ilustrativa seria:

| Componente | Valor estimado |
|---|---:|
| Arduino Uno compatível | R$ 40,00 |
| Módulo LDR | R$ 8,00 |
| Módulo NTC | R$ 10,00 |
| Sensor PIR | R$ 15,00 |
| LED vermelho | R$ 1,00 |
| Buzzer | R$ 8,00 |
| Resistor 220 Ω | R$ 0,20 |
| Jumpers | R$ 8,00 |
| Protoboard opcional | R$ 12,00 |
| **Total estimado com protoboard** | **R$ 102,20** |

*Valores apenas referenciais; não representam cotação atual.*

## Como executar

1. Abra o **[projeto no Wokwi](https://wokwi.com/projects/482429304561287169)**.
2. Clique em **Start Simulation**.
3. Observe o monitor serial.
4. Altere a luminosidade pelo controle do sensor LDR.
5. Ative a simulação de movimento no PIR.
6. Aumente a temperatura do NTC para 35 °C ou mais e observe o buzzer.

Para importar o projeto em outra conta do Wokwi, crie um projeto Arduino Uno e substitua os arquivos \`diagram.json\` e \`sketch.ino\` pelos disponíveis neste repositório.

## Demonstração e testes

| Cenário | Comportamento esperado |
|---|---|
| Ambiente claro, mesmo com movimento | LED desligado |
| Ambiente escuro sem movimento | LED desligado |
| Ambiente escuro com movimento | LED ligado |
| Temperatura abaixo de 30 °C | Buzzer desligado |
| Temperatura a partir de 30 °C | Buzzer ligado |
| Leitura serial | Atualização a cada 500 ms |

Na gravação de tela realizada durante o desenvolvimento (**19/11/2026**), foram observados registros de \`Escuro: SIM\`, \`Movimento: SIM\`, \`LED: LIGADO\` e alarme ligado com temperatura de aproximadamente **80,1 °C**. Isso documenta a versão demonstrada na gravação, mas a simulação deve ser conferida novamente após quaisquer alterações nos arquivos.

Consulte o [roteiro detalhado de testes](docs/testes.md).

### Imagens e vídeo

O esquema de ligações acima está disponível no próprio repositório. **Capturas de tela do circuito final e da simulação devem ser adicionadas à pasta \`imagens/\`** para complementar a documentação exigida.

**Vídeo demonstrativo:** gravado durante o desenvolvimento; adicionar aqui um link público ou anexar o arquivo diretamente à entrega no Microsoft Teams.

## Estrutura do repositório

\`\`\`text
arduino-monitoramento-ambiental/
├── README.md              # Apresentação e documentação
├── diagram.json           # Componentes, posições e fios no Wokwi
├── sketch.ino             # Código em C++ para o Arduino
└── docs/
    ├── esquema.svg        # Esquema lógico das conexões
    ├── ligacoes.md        # Mapa detalhado de pinos
    └── testes.md          # Roteiro e critérios de validação
\`\`\`

## Entrega da atividade

O enunciado solicita **link do repositório público** e **vídeo demonstrativo** no Microsoft Teams. O protótipo é virtual, construído com componentes configurados para o Wokwi, sem copiar projetos prontos do simulador.

---

**Autores:** Arthur Henrique Abreu e Matheus Fonte — Senac Joinville.
