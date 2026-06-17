#include <stdio.h>
#include <string.h>
#include "dashboard.h"
#include "state_machine.h"

int main()
{
    SensorData data = {0};
    FILE *fp;
    char line[100];
    char key[20];
    int value;

    fp = fopen("sensors.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening sensors.txt\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        sscanf(line, "%[^=]=%d", key, &value);

        if (strcmp(key, "Speed") == 0)
            data.speed = value;
        else if (strcmp(key, "RPM") == 0)
            data.rpm = value;
        else if (strcmp(key, "Fuel") == 0)
            data.fuel = value;
        else if (strcmp(key, "Temp") == 0)
            data.temperature = value;
        else if (strcmp(key, "Ignition") == 0)
            data.ignition = value;
    }

    fclose(fp);

    displayDashboard(data);

    State state = updateState(data);

    printf("\nSystem State : ");

    switch(state)
    {
        case OFF:
            printf("OFF\n");
            break;

        case RUNNING:
            printf("RUNNING\n");
            break;

        case CRITICAL_ALERT:
            printf("CRITICAL ALERT\n");
            break;
    }

    return 0;
}