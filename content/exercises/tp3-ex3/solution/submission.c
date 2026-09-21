// TCH009 - Laboratoire 2 Exercice 8

#include <stdio.h>
#include <stdlib.h>

#define LAMINAIRE 2000.0
#define TURBULANT 4000.0

int main(void) {
    double vitesse_mps, dimension_m, viscosite_m2ps;

    printf("Entrez la vitesse caractéristique du fluide (en m/s) : ");
    (void)scanf("%lf", &vitesse_mps);

    printf("Entrez la dimension caractéristique (en m) : ");
    (void)scanf("%lf", &dimension_m);

    printf("Entrez la viscosité cinématique du fluide (en m^2/s) : ");
    (void)scanf("%lf", &viscosite_m2ps);

    double reynolds = vitesse_mps * dimension_m / viscosite_m2ps;

    if (reynolds < LAMINAIRE)
        printf("L'ecoulement est laminaire.");
    else if (reynolds > TURBULANT)
        printf("L'ecoulement est turbulent.");
    else
        printf("L'ecoulement est transitoire.");

    return EXIT_SUCCESS;
}
