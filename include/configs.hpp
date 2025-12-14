#pragma once

#include <WiFi.h>
#include <WebServer.h>

extern const char* ssid;
extern const char* password;

extern const int LED_PIN;
extern bool ledState;

extern WebServer server;

