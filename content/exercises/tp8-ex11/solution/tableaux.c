#include "tableaux.h"

#define TAILLE_MAX 100

int est_permutation(int tableau[], int nb_elts) {
    int vu[TAILLE_MAX + 1] = {0};

    for (int i = 0; i < nb_elts; i++) {
        int v = tableau[i];
        if (v < 1 || v > nb_elts || vu[v])
            return 0;
        vu[v] = 1;
    }
    return 1;
}
