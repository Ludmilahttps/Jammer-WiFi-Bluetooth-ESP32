_#include <RF24.h>       //Antenas
#include <ezButton.h>   //Botao Fisico
#include <esp_wifi.h>   //WiFi ESP
#include <esp_bt.h>     //Bluetooth ESP
#include <WiFi.h>       //Web

SPIClass *hspi = nullptr;
RF24 radio(16, 15, 16000000);
byte i = 45;
unsigned int flag = 0;
ezButton btn_alternancia(33);

void setup(void) {
  esp_wifi_stop();
  esp_wifi_deinit();
  Serial.begin(115200);
  btn_alternancia.setDebounceTime(50);
  start_hspi();
}

void start_hspi() {
  hspi = new SPIClass(HSPI);
  hspi->begin();
  if (radio.begin(hspi)) {
    delay(200);
    Serial.println(">> HSPI ATIVO <<");
    radio.setAutoAck(false);
    radio.stopListening();
    radio.setRetries(0, 0);
    radio.setPayloadSize(5);
    radio.setAddressWidth(3);
    radio.setPALevel(RF24_PA_MAX, true);
    radio.setDataRate(RF24_2MBPS);
    radio.setCRCLength(RF24_CRC_DISABLED);
    radio.printPrettyDetails();
    radio.startConstCarrier(RF24_PA_MAX, i);
  } else {
    Serial.println(" >> hspi nao operante <<");
  }
}

void modo_2() {
  if (flag == 0) {
    i += 2;
  } else {
    i -= 2;
  }
  if ((i > 79) && (flag == 0)) {
    flag = 1;
  } else if ((i < 2) && (flag == 1)) {
    flag = 0;
  }
  radio.setChannel(i);
}

void modo_1() {
  for (int i = 0; i < 79; i++) {
    radio.setChannel(i);
  }
}

void loop(void) {
  btn_alternancia.loop();
  int estado = btn_alternancia.getState();
  if (estado == HIGH)
    modo_2();
  else
    modo_1();
}
