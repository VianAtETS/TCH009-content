#include "fonctions.h"
#include <math.h>

void calculer_transposee(double mat[][TAILLE_MAX],
                         double transposee[][TAILLE_MAX],
                         int nb_lignes, int nb_colonnes)
{
    int i, j;

    for (i = 0; i < nb_lignes; i++)
        for (j = 0; j < nb_colonnes; j++)
            transposee[j][i] = mat[i][j];
}
