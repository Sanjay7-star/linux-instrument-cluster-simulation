#ifndef DASHBOARD_H
#define DASHBOARD_H

typedef struct
{
    int speed;
    int rpm;
    int fuel;
    int temperature;
    int ignition;
} SensorData;

void displayDashboard(SensorData data);

#endif