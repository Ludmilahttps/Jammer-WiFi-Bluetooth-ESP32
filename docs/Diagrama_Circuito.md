_# Diagrama de Circuito

## Conexões ESP32 e NRF24L01

Este documento descreve as conexões físicas entre o microcontrolador ESP32S e o módulo NRF24L01+PA+LNA.

### Pinagem Utilizada

As conexões utilizam a interface **HSPI** (High-Speed SPI) do ESP32 para garantir a velocidade de comunicação necessária com o módulo NRF24L01.

| ESP32 (HSPI) | NRF24L01 | Função |
| :--- | :--- | :--- |
| **GPIO 14** | SCK (Clock) | Sinal de Clock da comunicação SPI. |
| **GPIO 12** | MISO (Master In Slave Out) | Dados do NRF24L01 para o ESP32. |
| **GPIO 13** | MOSI (Master Out Slave In) | Dados do ESP32 para o NRF24L01. |
| **GPIO 15** | CSN (Chip Select Not) | Seleção do Chip (SPI Slave Select). |
| **GPIO 16** | CE (Chip Enable) | Habilita os modos de Transmissão/Recepção. |
| **GPIO 33** | Botão (`btn_alternancia`) | Entrada para o botão físico de alternância de modo. |
| **3.3V** | VCC | Alimentação do NRF24L01. |
| **GND** | GND | Terra. |

### Estabilização de Energia

É fundamental a utilização de **Capacitores Eletrolíticos de 10µF/50V** entre o VCC e o GND do módulo NRF24L01. Isso mitiga a queda de tensão causada pelos picos de corrente durante a transmissão, que podem levar à falha na comunicação SPI e instabilidade do módulo.

## Diagrama Visual

O diagrama visual do circuito será adicionado na pasta `docs/assets/` e referenciado abaixo.

**[INSERIR DIAGRAMA DE CIRCUITO AQUI]**

*   **Arquivo:** `docs/assets/Diagrama_Circuito.png`
*   **Descrição:** Ilustração das conexões na protoboard, destacando a posição dos capacitores de estabilização.
