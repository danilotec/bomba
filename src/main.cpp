#include "configs.hpp"
#include "wifi.hpp"
#include "handles.hpp"
#include "ota.hpp"

WebServer server(80);

const int LED_PIN = 2;
bool ledState = false;
const char* ssid = "Starlink";
const char* password = "32525291";


void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  connect_wifi();
  setupOTA();
  server.on("/", handleRoot);
  server.on("/on", handleOn);
  server.on("/off", handleOff);

  server.begin();
}

void loop() {
  server.handleClient();
  ArduinoOTA.handle();
}
