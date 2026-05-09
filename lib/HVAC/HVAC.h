#pragma once

#include "hvac_states.h"

class HVACController
{
public:

    void begin();

    void update();

    void startAutoTest();

    bool isRunning();

private:

    HVACState currentState;

    unsigned long stateTimer;

    void setState(HVACState newState);
};