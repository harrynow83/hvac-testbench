#include <Arduino.h>

#include "config.h"
#include "pins.h"
#include "debug.h"

void HeartbeatTask(void *pvParameters)
{
    bool ledState = false;

    while(true)
    {
        ledState = !ledState;

        digitalWrite(PIN_STATUS_LED, ledState);

        DEBUG_PRINTLN("Heartbeat Alive");

        vTaskDelay(pdMS_TO_TICKS(HEARTBEAT_INTERVAL));
    }
}