#include <Arduino.h>
void initWebServer();
void initWiFi();
#include "config.h"
#include "pins.h"
#include "debug.h"
#include "version.h"

void HeartbeatTask(void *pvParameters);

void setup()
{
    Serial.begin(SERIAL_BAUDRATE);

    delay(1000);

    DEBUG_PRINTLN("");
    DEBUG_PRINTLN("========================");
    DEBUG_PRINTLN(FW_NAME);
    DEBUG_PRINTLN(FW_VERSION);
    DEBUG_PRINTLN(FW_BUILD);
    DEBUG_PRINTLN("========================");

    pinMode(PIN_STATUS_LED, OUTPUT);

      initWiFi();
      initWebServer();

    xTaskCreatePinnedToCore(
        HeartbeatTask,
        "HeartbeatTask",
        2048,
        NULL,
        1,
        NULL,
        1
    );

  
    DEBUG_PRINTLN("System Init Complete");
}

void loop()
{
    vTaskDelay(portMAX_DELAY);
}

