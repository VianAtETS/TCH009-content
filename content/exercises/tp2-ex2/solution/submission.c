// TCH009 - Laboratoire 2 Exercice 2

#include <stdio.h>
#include <stdlib.h>

#define RATIO 0.2388459

int main(void) {
    float watts;

    printf("Entrez la puissance en watts : ");
    (void)scanf("%f", &watts);

    printf("La puissance en calorie(s) par seconde est : %.4f\n", watts * RATIO);

    return EXIT_SUCCESS;
}
