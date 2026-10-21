#include "fonctions.h"
#include <math.h>

void additionner_matrices(double mat1[][TAILLE_MAX],
                          double mat2[][TAILLE_MAX],
                          double resultat[][TAILLE_MAX],
                          int nb_lignes, int nb_colonnes) {
    int i, j;

    for (i = 0; i < nb_lignes; i++)
        for (j = 0; j < nb_colonnes; j++)
            resultat[i][j] = mat1[i][j] + mat2[i][j];
}
