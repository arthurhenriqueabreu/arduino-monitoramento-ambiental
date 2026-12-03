# Testes funcionais e demonstração

## Condições de validação

| Teste | Ação no Wokwi | Resultado esperado |
|---|---|---|
| T01 | Iniciar a 24 °C | Alarme desligado |
| T02 | Simular movimento com ambiente claro | LED permanece desligado |
| T03 | Escurecer o LDR e simular movimento no PIR | LED ligado |
| T04 | Elevar a temperatura do NTC acima de 30 °C | Buzzer acionado; serial informa alarme ligado |
| T05 | Reduzir a temperatura para menos de 30 °C | Buzzer desligado |
| T06 | Observar o monitor serial | Leitura e estados atualizados a cada 500 ms |

## Evidências registradas

Uma gravação de tela de **19/11/2026** foi revisada durante a preparação acadêmica. Nela, o monitor serial apresenta mudança para `Escuro: SIM`, detecção de movimento com `LED: LIGADO` e temperatura de aproximadamente **80,1 °C** com `Alarme: LIGADO`. A gravação contém áudio no trecho do alarme.

Essas observações sustentam os comportamentos demonstrados **na versão gravada**. Após ajustes apenas visuais do diagrama, recomendamos executar uma última simulação para confirmar que a versão publicada mantém o mesmo funcionamento.

## Gravação para o Teams

Exibir brevemente o circuito, alterar luminosidade no LDR, acionar movimento no PIR e aumentar a temperatura do NTC. Manter o monitor serial visível para demonstrar as respostas. Enviar o arquivo de vídeo no Teams ou publicar em serviço de vídeo e inserir o link no README.

## Capturas de tela

Adicionar capturas do layout final e dos estados dos sensores na pasta `imagens/` antes da entrega.
