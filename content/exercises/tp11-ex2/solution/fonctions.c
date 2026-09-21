#include "fonctions.h"
#include <math.h>

int somme_diagonale(int tab[][TAILLE_MAX], int taille_matrice)
{
    int i, total = 0;

    for (i = 0; i < taille_matrice; i++)
        total += tab[i][i];
    return total;
}
