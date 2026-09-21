// TCH0009 - Laboratoire 2 Exercice 5
// Pour cet exercice la compilation doit être effectuée avec l'option -lm (link math library)

#include <math.h> // Pour `sqrt()` et `M_PI` et `pow()`
#include <stdio.h>
#include <stdlib.h>

#define G 9.81
#define RHO 1.2
#define PI 3.14159265358979323846

int main(void) {
    double masse_kg, rayon_sphere_m, vitesse_max;

    printf("Entrez la masse de la sphere en kg : ");
    (void)scanf("%lf", &masse_kg);

    printf("Entrez le rayon de la sphere en m : ");
    (void)scanf("%lf", &rayon_sphere_m);

    vitesse_max = sqrt((2 * masse_kg * G) / (0.5 * RHO * PI * rayon_sphere_m * rayon_sphere_m));
    printf("Vitesse maximale de la sphere : %.2lf m/s\n", vitesse_max);

    return EXIT_SUCCESS;
}
