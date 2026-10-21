#include "fonctions.h"

int stats_tableau(int tableau[], int nb_elts, int *minimum, int *maximum, double *moyenne) {
    if (nb_elts <= 0)
        return 0;

    int mini = tableau[0];
    int maxi = tableau[0];
    int somme = 0;
    for (int i = 0; i < nb_elts; i++) {
        if (tableau[i] < mini)
            mini = tableau[i];
        if (tableau[i] > maxi)
            maxi = tableau[i];
        somme += tableau[i];
    }
    *minimum = mini;
    *maximum = maxi;
    *moyenne = (double)somme / nb_elts;
    return 1;
}
