#ifndef STATE_MACHINE_H
#define STATE_MACHINE_H

#include "dashboard.h"

typedef enum
{
    OFF,
    RUNNING,
    CRITICAL_ALERT
} State;

State updateState(SensorData data);

#endif