// TCH009 - Laboratoire 2 Exercice 3

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    float tension_v, resistance_r, intensite_i;

    printf("Entrez la tension (V) : ");
    (void)scanf("%f", &tension_v);

    printf("Entrez la resistance (Ohm) : ");
    (void)scanf("%f", &resistance_r);

    intensite_i = tension_v / resistance_r;

    printf("L'intensité est : %.2f A\n", intensite_i);

    return EXIT_SUCCESS;
}
