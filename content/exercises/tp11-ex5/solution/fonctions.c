#include "fonctions.h"
#include <math.h>

int sont_egales(double mat1[][TAILLE_MAX], double mat2[][TAILLE_MAX],
                int nb_lignes, int nb_colonnes) {
    int i, j;

    for (i = 0; i < nb_lignes; i++)
        for (j = 0; j < nb_colonnes; j++)
            if (mat1[i][j] != mat2[i][j])
                return 0;
    return 1;
}
