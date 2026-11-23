#include "matrac_lib.h"
#include <stdio.h>

void afficher_tableau(double tableau[], int nb_valeurs) {
    int i;

    for (i = 0; i < nb_valeurs; i++)
        printf("%.3f\n", tableau[i]);
}
