#include <Arduino.h>

#include <ESPAsyncWebServer.h>

#include <LittleFS.h>

#include "debug.h"

AsyncWebServer server(80);

void initWebServer()
{
    DEBUG_PRINTLN("");
    DEBUG_PRINTLN("Initializing LittleFS...");

    if(!LittleFS.begin(true))
    {
        DEBUG_PRINTLN("LittleFS Mount Failed");

        return;
    }

    DEBUG_PRINTLN("LittleFS OK");

    server.on("/",
    HTTP_GET,
    [](AsyncWebServerRequest *request)
    {
        request->send(
            LittleFS,
            "/index.html",
            "text/html"
        );
    });

    server.on("/status",
    HTTP_GET,
    [](AsyncWebServerRequest *request)
    {
        request->send(
            200,
            "text/plain",
            "HVAC TEST BENCH ONLINE"
        );
    });

    server.begin();

    DEBUG_PRINTLN("Web Server Started");
}