#include "tableaux.h"
#include <stdlib.h>

int rechercher_element(int tableau[], int nb_elts, int elt_a_trouver) {
    int i;

    for (i = 0; i < nb_elts; i++)
        if (tableau[i] == elt_a_trouver)
            return i;
    return -1;
}
