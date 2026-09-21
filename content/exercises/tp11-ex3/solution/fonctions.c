#include "fonctions.h"
#include <math.h>

int compter_occurences(int tab[][TAILLE_MAX], int nb_lignes,
                       int nb_colonnes, int a_trouver)
{
    int i, j, compte = 0;

    for (i = 0; i < nb_lignes; i++)
        for (j = 0; j < nb_colonnes; j++)
            if (tab[i][j] == a_trouver)
                compte++;
    return compte;
}
