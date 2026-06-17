#include <stdio.h>
#include "dashboard.h"

void displayDashboard(SensorData data)
{
    printf("\n=====================================\n");
    printf(" Automotive Instrument Cluster\n");
    printf("=====================================\n");

    printf("Ignition    : %s\n", data.ignition ? "ON" : "OFF");
    printf("Speed       : %d km/h\n", data.speed);
    printf("RPM         : %d\n", data.rpm);
    printf("Fuel        : %d%%\n", data.fuel);
    printf("Temperature : %d C\n", data.temperature);

    printf("\n------ Warning Indicators ------\n");

    printf("Low Fuel    : %s\n", data.fuel < 15 ? "ON" : "OFF");
    printf("Overheat    : %s\n", data.temperature > 100 ? "ON" : "OFF");
    printf("Overspeed   : %s\n", data.speed > 120 ? "ON" : "OFF");

    printf("=====================================\n");
}