#include "HVAC.h"

#include <Arduino.h>

void HVACController::begin()
{
    currentState = IDLE;
    stateTimer = millis();
}


void HVACController::begin()
{
    currentState = IDLE;
}

void HVACController::update()
{
    switch(currentState)
    {
        case IDLE:
            break;

        case START_C1:
            break;

        case PASS_STATE:
            break;

        case FAIL_STATE:
            break;
    }

    
