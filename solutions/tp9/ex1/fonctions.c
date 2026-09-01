#include "fonctions.h"
#include <math.h>

int somme_elements(int tab[][TAILLE_MAX], int nb_lignes, int nb_colonnes)
{
    int i, j, total = 0;

    for (i = 0; i < nb_lignes; i++)
        for (j = 0; j < nb_colonnes; j++)
            total += tab[i][j];
    return total;
}
