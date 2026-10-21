#include "fonctions.h"

int est_symetrique(int mat[][TAILLE_MAX], int taille) {
    for (int i = 0; i < taille; i++)
        for (int j = 0; j < i; j++)
            if (mat[i][j] != mat[j][i])
                return 0;
    return 1;
}
