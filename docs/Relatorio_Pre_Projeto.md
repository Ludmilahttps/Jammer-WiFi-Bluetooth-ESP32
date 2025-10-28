_# Relatório do Pré-Projeto: Bloqueador de Sinal Bluetooth com Controle Web

## Resumo

Este pré-projeto tem como objetivo o desenvolvimento de um sistema embarcado capaz de gerar interferência controlada em sinais Bluetooth e Wi-Fi, utilizando o microcontrolador **ESP32** e módulos **NRF24L01**. O sistema poderá ser ativado ou desativado remotamente através de uma página web, proporcionando um estudo prático sobre comunicação sem fio, interferência eletromagnética e controle de hardware via rede. O código será desenvolvido na plataforma Arduino IDE, considerando o nível iniciante das desenvolvedoras.

**Palavras-chave:** ESP32, NRF24L01, Bloqueio de Sinal, Comunicação Sem Fio, Arduino.

## 1. Aspectos da Aplicação

A aplicação proposta consiste em um dispositivo embarcado com interfaces Wi-Fi e Bluetooth, capaz de emitir sinais de interferência na faixa de 2.4 GHz. O objetivo é criar um bloqueador experimental de comunicação sem fio, que possa ser ligado ou desligado por meio de uma interface web hospedada no próprio ESP32.

O projeto visa demonstrar o funcionamento dos módulos de rádio frequência, o controle de transmissão contínua e a integração entre software embarcado e comunicação remota. Além disso, será possível estudar os limites e implicações do uso dessas tecnologias em contextos educacionais e de pesquisa.

## 2. Componentes de Hardware

Os seguintes componentes serão utilizados:

| Componente | Especificação | Função no Projeto |
| :--- | :--- | :--- |
| **Placa ESP32S** | WiFi/Bluetooth ESP-WROOM-32 (30 pinos) | Microcontrolador principal, responsável pelo controle do sistema, comunicação via Wi-Fi e Bluetooth, e hospedagem da página web. |
| **Módulos NRF24L01+PA+LNA** | 2.4 GHz (2 unidades) | Usados para emissão contínua de sinal, simulando interferência controlada. |
| **Capacitores Eletrolíticos** | 10µF/50V (2 unidades) | Utilizados para estabilizar a alimentação elétrica dos módulos de rádio. |
| **Protoboard** | 830 pontos | Plataforma de montagem para o circuito. |
| **Jumpers** | Fios de conexão | Conexão entre os componentes. |
| **Power Bank** | Pineng PN-951 (5000 mAh) | Fonte de alimentação portátil e recarregável para o sistema. |

## 3. Componentes de Software

O desenvolvimento será realizado na plataforma Arduino IDE e também Arduino CLOUD. O código utilizará as seguintes bibliotecas:

*   `<RF24.h>`: Controle de módulos NRF24L01.
*   `<ezButton.h>`: Controle de botão físico com *debounce*.
*   `<esp_wifi.h>` e `<esp_bt.h>`: Controle direto das interfaces de comunicação do ESP32.

O sistema web de controle será hospedado no ESP32, permitindo ativar ou desativar o modo de bloqueio. Essa página usará HTML e JavaScript simples, com requisições HTTP para enviar comandos ao firmware.

## 4. Nível de Conhecimento

As desenvolvedoras possuem um nível iniciante em programação de microcontroladores e redes sem fio, com experiência limitada na plataforma Arduino IDE. Portanto, o projeto será conduzido de forma gradual, com foco no aprendizado e compreensão dos conceitos fundamentais de comunicação sem fio, controle via rede e integração hardware-software.

## 5. Resultados Esperados

O projeto pretende demonstrar:

*   O funcionamento e controle de módulos de rádio frequência em 2.4 GHz.
*   A integração entre sistemas embarcados e interfaces web.
*   A análise dos limites técnicos e éticos do uso de interferência em sinais sem fio.

Como resultado prático, espera-se obter um protótipo funcional capaz de ativar/desativar o bloqueio de sinal remotamente e levantar discussões sobre o impacto e a regulamentação dessas tecnologias.

## 6. Análise e Gerenciamento de Riscos

| Risco | Descrição | Plano de Mitigação | Plano de Contingência |
| :--- | :--- | :--- | :--- |
| **Risco Técnico** | Falha de comunicação entre o ESP32 e os módulos NRF24L01. | Testar as conexões SPI individualmente e utilizar capacitores para estabilização. | Redirecionar o projeto para simulação de *jamming* controlado ou análise de sinal, preservando o aprendizado técnico. |
| **Risco de Software** | Instabilidade no código ou travamento do microcontrolador. | Implementar logs seriais e testar incrementalmente. | Focar na funcionalidade básica de varredura de canais. |
| **Risco Legal/Ético** | Emissão intencional de interferência pode ser restrita por normas. | Utilizar o dispositivo em modo de baixa potência e apenas em ambiente controlado, com fins educacionais. | - |

## 7. Cronograma

| Etapa | Semana | Período |
| :--- | :--- | :--- |
| Definição do Tema | Semana 1 | 06/10 a 10/10 |
| Leitura de datasheets / Levantamento de requisitos | Semana 2 | 13/10 a 17/10 |
| Montagem do circuito / Testes de conexão SPI | Semana 3 | 20/10 a 24/10 |
| Desenvolvimento do código no Arduino IDE / Documentação inicial | Semana 4 | 27/10 a 31/10 |
| Criação da página web de controle | Semana 5 | 03/11 a 07/11 |
| Integração entre o web server e o sistema de bloqueio | Semana 6 | 10/11 a 14/11 |
| Testes e ajustes | Semana 7 | 17/11 a 21/11 |
| Testes, ajustes e documentação final | Semana 8 | 24/11 a 28/11 |

## 8. Habilidades Desenvolvidas

Durante o desenvolvimento do projeto, serão aprimoradas as seguintes habilidades:

*   Programação de dispositivos embarcados (ESP32).
*   Integração de módulos de comunicação sem fio (NRF24L01).
*   Implementação de controle remoto via web.
*   Análise prática de redes de rádio e interferência.
*   Gerenciamento de energia e estabilidade de circuitos.
