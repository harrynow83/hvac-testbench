#include <WiFi.h>

#include "config.h"
#include "debug.h"

void initWiFi()
{
    DEBUG_PRINTLN("");
    DEBUG_PRINTLN("Initializing WiFi AP...");

    WiFi.mode(WIFI_AP);

    bool result = WiFi.softAP(
        WIFI_SSID,
        WIFI_PASSWORD
    );

    if(result)
    {
        DEBUG_PRINTLN("WiFi AP Started");

        DEBUG_PRINT("IP Address: ");

        DEBUG_PRINTLN(
            WiFi.softAPIP()
        );
    }
    else
    {
        DEBUG_PRINTLN("WiFi AP Failed");
    }
}