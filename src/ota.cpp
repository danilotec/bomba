#include "configs.hpp"

void setupOTA() {

    ArduinoOTA.setHostname("esp32-ota");

    ArduinoOTA.onStart([]() {
        Serial.println("Iniciando OTA");
    });

    ArduinoOTA.onEnd([]() {
        Serial.println("\nOTA finalizado");
    });

    ArduinoOTA.onProgress([](unsigned int progress, unsigned int total) {
        Serial.printf("Progresso: %u%%\r", (progress * 100) / total);
    });

    ArduinoOTA.onError([](ota_error_t error) {
        Serial.printf("Erro OTA [%u]\n", error);
    });

    ArduinoOTA.begin();
    Serial.println("OTA pronto");
}