#include "tableaux.h"
#include <stdlib.h>

int compter_occurences(int tableau[], int nb_elts, int elt_a_trouver)
{
    int i, compte = 0;

    for (i = 0; i < nb_elts; i++)
        if (tableau[i] == elt_a_trouver)
            compte++;
    return compte;
}
