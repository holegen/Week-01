
#include <stdio.h>

int main(void)
{
    int pulse_period = 20;
    int interval = 1000;

    int complete_periods = interval / pulse_period;
    int remainder = interval % pulse_period;

    printf("Initial Observation:\n");
    printf("Observation Interval = %d ms\n", interval);
    printf("Complete Periods = %d\n", complete_periods);
    printf("Remainder = %d ms\n\n", remainder);

    interval = 250;

    complete_periods = interval / pulse_period;
    remainder = interval % pulse_period;

    printf("New Observation:\n");
    printf("Observation Interval = %d ms\n", interval);
    printf("Complete Periods = %d\n", complete_periods);
    printf("Remainder = %d ms\n", remainder);

    return 0;
}
