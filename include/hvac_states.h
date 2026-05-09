#pragma once

enum HVACState
{
    IDLE,
    INIT,
    WAIT_FLOW,
    START_PUMP,
    START_C1,
    WAIT_C1,
    START_C2,
    WAIT_C2,
    FREEZE_TEST,
    HP_TEST,
    LP_TEST,
    PASS_STATE,
    FAIL_STATE
};