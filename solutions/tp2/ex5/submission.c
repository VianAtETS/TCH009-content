#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define GRAVITE       9.81
#define MASSE_VOL_AIR 1.2

int main(void)
{
    double masse, rayon, vitesse;

    printf("Entrez la masse (kg) : ");
    scanf("%lf", &masse);
    printf("Entrez le rayon (m) : ");
    scanf("%lf", &rayon);

    vitesse = sqrt(2 * masse * GRAVITE
                   / (0.5 * MASSE_VOL_AIR * M_PI * rayon * rayon));

    printf("Vitesse limite : %.5f m/s\n", vitesse);

    return EXIT_SUCCESS;
}
