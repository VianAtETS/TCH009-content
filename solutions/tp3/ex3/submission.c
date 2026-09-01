#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    double vitesse, dimension, viscosite, reynolds;

    printf("Vitesse (m/s) : ");
    scanf("%lf", &vitesse);
    printf("Dimension (m) : ");
    scanf("%lf", &dimension);
    printf("Viscosite (m2/s) : ");
    scanf("%lf", &viscosite);

    reynolds = vitesse * dimension / viscosite;

    if (reynolds < 2000)
        printf("Ecoulement laminaire\n");
    else if (reynolds > 4000)
        printf("Ecoulement turbulent\n");
    else
        printf("Ecoulement transitoire\n");

    return EXIT_SUCCESS;
}
