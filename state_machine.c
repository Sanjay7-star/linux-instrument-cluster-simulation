#include "state_machine.h"

State updateState(SensorData data)
{
    if (data.ignition == 0)
        return OFF;

    if (data.fuel < 15 || data.temperature > 100)
        return CRITICAL_ALERT;

    return RUNNING;
}