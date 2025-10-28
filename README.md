_# Projeto Bloqueador de Sinal Bluetooth com Controle Web

## Visão Geral

Este projeto é um trabalho desenvolvido para a disciplina de **Redes Sem Fio** da Universidade Federal de Santa Catarina (UFSC). O objetivo é criar um sistema embarcado utilizando o **ESP32** e módulos **NRF24L01** para gerar interferência controlada na faixa de 2.4 GHz (utilizada por Wi-Fi e Bluetooth), com ativação e seleção de modo de operação controlada via uma interface web hospedada no próprio microcontrolador.

O foco é a demonstração prática de conceitos de comunicação sem fio, controle de hardware por rede e os limites técnicos e éticos da emissão de sinais de rádio.

---

## Estrutura do Repositório

O repositório está organizado para facilitar a compreensão e replicação do projeto, seguindo uma estrutura modular:

| Diretório | Conteúdo | Descrição |
| :--- | :--- | :--- |
| `src/firmware` | Código Arduino (`.ino`) | Contém o código-fonte principal que roda no ESP32, responsável pelo controle dos módulos NRF24L01 e a lógica de alternância de canais. |
| `src/web_interface` | HTML, CSS, JavaScript | Arquivos estáticos da interface web que será servida pelo ESP32. Permite o controle remoto do dispositivo. |
| `docs` | Documentação (`.md`) | Contém toda a documentação do projeto, incluindo o relatório detalhado, a apresentação, e especificações de hardware/software. |
| `docs/assets` | Imagens e Diagramas | Local para armazenar diagramas de circuito, fotos do protótipo e outros recursos visuais. |
| `LICENSE` | Licença MIT | Define os termos de uso e distribuição do código. |
| `README.md` | Este arquivo | Visão geral, instruções e documentação de alto nível do projeto. |

---

## 1. Firmware (Código do ESP32)

O código do firmware (`src/firmware/main.ino`) é o coração do projeto. Ele utiliza as bibliotecas `RF24` para o controle dos módulos de rádio e `ezButton` para a entrada física (botão de alternância inicial).

### Modos de Operação (Implementação Inicial)

O protótipo inicial implementa dois modos de operação, controlados por um botão físico (`btn_alternancia` no pino 33):

| Modo | Função | Descrição |
| :--- | :--- | :--- |
| **Modo 1** (`modo_1()`) | Varredura Rápida | Percorre rapidamente todos os 79 canais da banda de 2.4 GHz (canais 0 a 78) em um *loop* contínuo. |
| **Modo 2** (`modo_2()`) | Varredura Lenta | Alterna o canal gradualmente, incrementando ou decrementando o canal em passos de 2, criando um efeito de varredura mais lento e cíclico (de 2 a 79). |

### Configuração do NRF24L01

A função `start_hspi()` configura o módulo NRF24L01+PA+LNA para transmissão contínua (Carrier Wave - CW) na potência máxima (`RF24_PA_MAX`) e taxa de 2MBPS, utilizando o protocolo SPI de alta velocidade (HSPI) do ESP32.

```cpp
// Trecho de Configuração
radio.setAutoAck(false);
radio.stopListening();
radio.setRetries(0, 0);
radio.setPayloadSize(5);
radio.setAddressWidth(3);
radio.setPALevel(RF24_PA_MAX, true);
radio.setDataRate(RF24_2MBPS);
radio.setCRCLength(RF24_CRC_DISABLED);
radio.startConstCarrier(RF24_PA_MAX, i); // Inicia a transmissão CW
```

---

## 2. Interface Web de Controle

A interface web (`src/web_interface/`) é a alternativa moderna ao controle físico, permitindo o acionamento e a seleção dos modos de operação remotamente via Wi-Fi.

O arquivo `index.html` contém a estrutura, `style.css` a estilização e `script.js` a lógica de comunicação (atualmente simulada) com o ESP32.

### Próximos Passos (Integração Web)

Para a conclusão do projeto, o firmware deve ser expandido para:
1.  **Configurar o ESP32 como Access Point (AP) ou Station (STA)** e hospedar um servidor web (usando bibliotecas como `WebServer.h`).
2.  **Implementar *endpoints* HTTP** (ex: `/control?mode=1`) para receber comandos da interface web.
3.  **Atualizar a função `loop()`** para processar requisições HTTP e alternar entre `modo_1()`, `modo_2()` ou desligar a transmissão.

---

## 3. Documentação

A documentação completa do projeto, que substitui o relatório tradicional, pode ser encontrada na pasta `docs/`.

- **[Relatório Detalhado](docs/Relatorio_Pre_Projeto.md)**: Versão em Markdown do relatório inicial, detalhando escopo, componentes e cronograma.
- **[Apresentação do Projeto](docs/Apresentacao_Pre_Projeto.md)**: Slides e notas da apresentação.
- **[Especificação de Hardware](docs/Hardware.md)**: Detalhes sobre o ESP32, NRF24L01 e a montagem do circuito.
- **[Especificação de Software](docs/Software.md)**: Detalhes sobre as bibliotecas, a lógica de controle e o servidor web.
- **[Diagrama de Circuito](docs/Diagrama_Circuito.md)**: Diagrama de conexão entre o ESP32, NRF24L01 e o botão.

---

## 4. Componentes de Hardware

| Componente | Função no Projeto |
| :--- | :--- |
| **Placa ESP32S** | Microcontrolador principal, Wi-Fi/Bluetooth, servidor web. |
| **Módulo NRF24L01+PA+LNA** (x2) | Emissão contínua de sinal (interferência) na faixa de 2.4 GHz. |
| **Capacitores Eletrolíticos (10µF/50V)** | Estabilização da alimentação dos módulos NRF24L01. |
| **ezButton (Botão Físico)** | Controle de alternância de modo (protótipo inicial). |

---

## 5. Cronograma (Resumo)

| Etapa | Período (Original) | Status |
| :--- | :--- | :--- |
| Definição do Tema / Leitura de Datasheets | 06/10 a 17/10 | Concluído |
| Montagem do Circuito / Testes SPI | 20/10 a 24/10 | Em Andamento |
| Desenvolvimento do Código (Protótipo Inicial) | 27/10 a 31/10 | **Concluído (Protótipo)** |
| Criação da Página Web de Controle | 03/11 a 07/11 | Iniciado (Estrutura) |
| Integração Web Server / Bloqueio | 10/11 a 14/11 | Pendente |
| Testes e Ajustes Finais | 17/11 a 28/11 | Pendente |

---

## Autorias

- **Ludmila Silveira**
- **S. Michelly Silva**

---

## Licença

Este projeto está sob a Licença MIT. Veja o arquivo [LICENSE](LICENSE) para mais detalhes.
