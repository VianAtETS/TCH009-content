#include <stdio.h>
#include <stdlib.h>

#define CALORIES_PAR_WATT 0.2388459

int main(void)
{
    double watts;

    printf("Entrez la puissance en watts : ");
    scanf("%lf", &watts);

    printf("Puissance : %.6f calorie par seconde\n", watts * CALORIES_PAR_WATT);

    return EXIT_SUCCESS;
}
