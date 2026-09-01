#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    double vitesse, dimension, viscosite, reynolds;

    printf("Entrez la vitesse (m/s) : ");
    scanf("%lf", &vitesse);
    printf("Entrez la dimension (m) : ");
    scanf("%lf", &dimension);
    printf("Entrez la viscosite (m2/s) : ");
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
