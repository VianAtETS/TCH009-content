#include <math.h>
#include "selection.h"

double retirer_plus_proche(double tab[], int *nb_elements, double cible)
{
    int choisi = 0;

    for (int i = 1; i < *nb_elements; i++)
        if (fabs(tab[i] - cible) < fabs(tab[choisi] - cible))
            choisi = i;
    double valeur = tab[choisi];
    for (int i = choisi; i < *nb_elements - 1; i++)
        tab[i] = tab[i + 1];
    (*nb_elements)--;
    return valeur;
}
