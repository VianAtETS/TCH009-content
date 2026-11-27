#include "selle.h"

static int plus_petite_de_sa_ligne(int m[][NB_COL_MAX], int nc, int i, int j)
{
    for (int k = 0; k < nc; k++)
        if (m[i][k] < m[i][j])
            return 0;
    return 1;
}

static int plus_grande_de_sa_colonne(int m[][NB_COL_MAX], int nl, int i, int j)
{
    for (int k = 0; k < nl; k++)
        if (m[k][j] > m[i][j])
            return 0;
    return 1;
}

int point_de_selle(int m[][NB_COL_MAX], int nl, int nc, int *ligne, int *colonne)
{
    for (int i = 0; i < nl; i++)
        for (int j = 0; j < nc; j++)
            if (plus_petite_de_sa_ligne(m, nc, i, j) && plus_grande_de_sa_colonne(m, nl, i, j)) {
                *ligne = i;
                *colonne = j;
                return 1;
            }
    return 0;
}
