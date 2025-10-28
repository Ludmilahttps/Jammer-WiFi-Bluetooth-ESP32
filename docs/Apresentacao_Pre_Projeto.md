_# Apresentação do Pré-Projeto: Bloqueador de Sinal Bluetooth com Controle Web

## Slide 1: Título

**Bloqueador de Sinal Bluetooth com Controle via Página Web**

*   **Disciplina:** Redes Sem Fio
*   **Instituição:** Universidade Federal de Santa Catarina (UFSC)
*   **Alunas:** Ludmila Silveira e S. Michelly Silva

---

## Slide 2: Aspectos da Aplicação

**O que é o Projeto?**

*   Dispositivo embarcado com ESP32 e NRF24L01.
*   Objetivo: Emitir sinais de interferência controlada na faixa de 2.4 GHz.
*   Função: Criar um bloqueador experimental de comunicação sem fio (Wi-Fi e Bluetooth).
*   Controle: Ligado/desligado e modo de operação selecionado por uma interface web hospedada no próprio ESP32.

**Foco Educacional:**

*   Demonstração de módulos de rádio frequência.
*   Controle de transmissão contínua (CW).
*   Integração entre software embarcado e comunicação remota.
*   Estudo dos limites e implicações éticas/técnicas da interferência.

---

## Slide 3: Componentes de Hardware

| Componente | Quantidade | Função Principal |
| :--- | :--- | :--- |
| Placa ESP32S | 1 | Microcontrolador, Wi-Fi/BT, Web Server. |
| Módulo NRF24L01+PA+LNA | 2 | Geração de interferência (emissão CW). |
| Capacitor Eletrolítico | 2 | Estabilização de energia (10µF/50V). |
| Protoboard | 1 | Montagem do circuito. |
| Power Bank | 1 | Alimentação portátil (5000 mAh). |

---

## Slide 4: Componentes de Software

*   **Plataforma:** Arduino IDE e Arduino CLOUD.
*   **Bibliotecas Chave:**
    *   `<RF24.h>`: Controle de rádio NRF24L01.
    *   `<ezButton.h>`: Controle de botão físico (protótipo inicial).
    *   `<esp_wifi.h>`, `<esp_bt.h>`: Controle direto das interfaces do ESP32.
*   **Interface de Controle:** Página web (HTML, CSS, JavaScript) hospedada no ESP32, utilizando requisições HTTP.

---

## Slide 5: Nível de Conhecimento e Desenvolvimento

*   **Nível:** Iniciante em programação de microcontroladores e redes sem fio.
*   **Abordagem:** Gradual, com foco no aprendizado e compreensão dos conceitos fundamentais.
*   **Habilidades a Desenvolver:** Programação embarcada, integração de módulos de rádio, implementação de controle web, análise de interferência.

---

## Slide 6: Resultados Esperados

*   Protótipo funcional de bloqueio de sinal com controle remoto.
*   Demonstração do controle de módulos de rádio frequência em 2.4 GHz.
*   Integração bem-sucedida entre sistema embarcado e interface web.
*   Discussão sobre o impacto e a regulamentação do uso de tecnologias de interferência.

---

## Slide 7: Análise de Riscos

| Risco | Mitigação | Contingência |
| :--- | :--- | :--- |
| **Técnico** (Falha de comunicação SPI) | Uso de capacitores, testes individuais. | Redirecionar para simulação ou análise de sinal. |
| **Software** (Instabilidade do código) | Logs seriais, testes incrementais. | Focar na funcionalidade básica de varredura. |
| **Legal/Ético** (Emissão de interferência) | Uso em baixa potência, ambiente controlado, fins educacionais. | - |

---

## Slide 8: Cronograma (Resumo)

*   **Fase 1 (Outubro):** Definição, Datasheets, Montagem e Protótipo de Código (Concluído)
*   **Fase 2 (Novembro):** Desenvolvimento da Interface Web, Integração Web Server/Bloqueio, Testes e Documentação Final.

---

## Slide 9: Código Inicial (Demonstração)

O código inicial em `src/firmware/main.ino` demonstra a capacidade de configurar o NRF24L01 para transmissão contínua (CW) e alternar entre dois modos de varredura de canais (rápida e lenta) através de um botão físico.

---

## Slide 10: Perguntas e Agradecimentos

**Obrigada pela Atenção!**
