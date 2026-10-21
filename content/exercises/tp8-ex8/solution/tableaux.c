#include "tableaux.h"

int indice_maximum(int tableau[], int nb_elts) {
    if (nb_elts <= 0)
        return -1;
    int indice = 0;
    for (int i = 1; i < nb_elts; i++)
        if (tableau[i] > tableau[indice])
            indice = i;
    return indice;
}
