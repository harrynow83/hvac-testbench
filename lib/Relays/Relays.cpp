#include "Relays.h"
#include "pins.h"

void RelayManager::setFlow(bool state)
{
    digitalWrite(PIN_FLOW, state);
}