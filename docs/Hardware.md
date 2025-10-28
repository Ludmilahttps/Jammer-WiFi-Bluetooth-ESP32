_# Especificação de Hardware

## Visão Geral

O projeto "Bloqueador de Sinal Bluetooth com Controle Web" é construído em torno de um microcontrolador ESP32, que atua como a unidade central de processamento e servidor web, e dois módulos NRF24L01, responsáveis pela geração de sinais de rádio frequência.

## 1. ESP32S WiFi/Bluetooth ESP-WROOM-32

| Característica | Detalhe | Função no Projeto |
| :--- | :--- | :--- |
| **Microcontrolador** | ESP32-D0WDQ6 | Processamento da lógica de controle e servidor web. |
| **Conectividade** | Wi-Fi (802.11 b/g/n) e Bluetooth (v4.2 BR/EDR e BLE) | Hospedagem da interface web e comunicação com a rede local. |
| **Pinos GPIO** | 30 pinos | Interface com o NRF24L01 (via SPI) e o botão físico. |
| **Interface SPI** | HSPI (High-Speed SPI) | Comunicação de alta velocidade com o módulo NRF24L01. |

## 2. Módulo NRF24L01+PA+LNA (x2)

O NRF24L01 é um transceptor de rádio de 2.4 GHz. A versão com PA (Power Amplifier) e LNA (Low-Noise Amplifier) aumenta a potência de transmissão e a sensibilidade de recepção, respectivamente.

| Característica | Detalhe | Função no Projeto |
| :--- | :--- | :--- |
| **Frequência** | 2.4 GHz ISM band | Faixa de operação para gerar interferência em Wi-Fi e Bluetooth. |
| **Potência de Saída** | Ajustável (até +20 dBm com PA) | Utilizado em **RF24_PA_MAX** para maximizar a interferência. |
| **Taxa de Dados** | 2 Mbps (configurado) | Alta taxa para transmissão contínua de portadora (CW). |
| **Modo de Operação** | Transmissão Contínua (`startConstCarrier`) | Emissão de um sinal de portadora não modulada para simular o bloqueio. |

## 3. Conexões (Pinagem Sugerida)

As conexões SPI do ESP32 (HSPI) com o NRF24L01 são cruciais para o projeto. O código inicial sugere os seguintes pinos:

| ESP32 (HSPI) | NRF24L01 | Código (main.ino) |
| :--- | :--- | :--- |
| **GPIO 16** | CE (Chip Enable) | `RF24 radio(16, 15, 16000000)` |
| **GPIO 15** | CSN (Chip Select Not) | `RF24 radio(16, 15, 16000000)` |
| **GPIO 14** | SCK (Clock) | Padrão HSPI |
| **GPIO 12** | MISO (Master In Slave Out) | Padrão HSPI |
| **GPIO 13** | MOSI (Master Out Slave In) | Padrão HSPI |
| **GPIO 33** | Botão (`btn_alternancia`) | `ezButton btn_alternancia(33)` |

**Nota:** A alimentação do NRF24L01 (3.3V) deve ser estabilizada com os capacitores eletrolíticos de 10µF para evitar falhas de comunicação devido a picos de consumo de corrente durante a transmissão.

## 4. Diagrama de Circuito

O diagrama de circuito (a ser incluído em `docs/assets/Diagrama_Circuito.png`) deve ilustrar a conexão detalhada entre os componentes, incluindo a disposição dos capacitores.
