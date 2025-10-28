_# Especificação de Software

## Visão Geral

O software do projeto é dividido em duas partes principais: o firmware embarcado, que controla o hardware e a emissão de sinais, e a interface web, que fornece o controle remoto ao usuário.

## 1. Firmware Embarcado (Arduino/C++)

O código-fonte principal está em `src/firmware/main.ino`.

### Bibliotecas Utilizadas

| Biblioteca | Função |
| :--- | :--- |
| `<RF24.h>` | Comunicação e controle do módulo NRF24L01. |
| `<ezButton.h>` | Tratamento de *debounce* para o botão físico de alternância. |
| `<esp_wifi.h>`, `<esp_bt.h>` | Funções de baixo nível para desativar Wi-Fi e Bluetooth do ESP32, liberando a banda de 2.4 GHz para o NRF24L01. |
| `<WiFi.h>` | **A ser implementada:** Necessária para configurar o ESP32 como servidor web e ponto de acesso. |

### Lógica de Controle

A lógica atual é baseada na leitura do estado do botão físico (`btn_alternancia`) para alternar entre dois modos de varredura de canal:

*   **`modo_1()` (Botão Desligado/LOW):** Varredura rápida, percorrendo todos os 79 canais de 2.4 GHz em um *loop* contínuo.
*   **`modo_2()` (Botão Ligado/HIGH):** Varredura lenta, alternando o canal gradualmente em passos de 2.

### Próximos Passos de Software

Para alcançar o objetivo de controle via web, o firmware precisa ser expandido para incluir:

1.  **Servidor Web:** Implementação de um servidor web (utilizando bibliotecas como `WebServer.h` ou `ESPAsyncWebServer.h`) para servir os arquivos da interface web e receber comandos HTTP.
2.  **Tratamento de Comandos:** Criação de *endpoints* HTTP (`/control?mode={0, 1, 2}`) para receber a seleção do modo de operação (Desligado, Modo 1, Modo 2) e chamar as funções de controle do NRF24L01.
3.  **Remoção do Botão Físico:** A lógica do `loop()` deve ser adaptada para ler o modo a partir do servidor web, e não mais do botão físico.

## 2. Interface Web (HTML/CSS/JavaScript)

Os arquivos da interface web estão localizados em `src/web_interface/`.

| Arquivo | Tecnologia | Função |
| :--- | :--- | :--- |
| `index.html` | HTML5 | Estrutura da página de controle. |
| `style.css` | CSS3 | Estilização da interface. |
| `script.js` | JavaScript | Lógica de interação com o usuário e envio de comandos HTTP para o ESP32. **(Atualmente simulado)** |

A interface web deve ser projetada para ser leve e responsiva, garantindo a rápida comunicação com o servidor web do ESP32.
