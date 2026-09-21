// TCH009 - Laboratoire 2 Exercice 4
// Pour cet exercice la compilation doit être effectuée avec l'option -lm (link math library)

#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265358979323846

int main(void) {
    double rayon, surface;

    printf("Entrez le rayon du cercle : ");
    (void)scanf("%lf", &rayon);

    surface = PI * rayon * rayon;

    printf("Surface : %lf\n", surface);

    return EXIT_SUCCESS;
}
