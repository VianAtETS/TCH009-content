#include "coupe.h"

void retirer_ligne_colonne(int m[][NB_COL_MAX], int *nl, int *nc, int ligne, int colonne)
{
    if (ligne < 0 || ligne >= *nl || colonne < 0 || colonne >= *nc)
        return;
    for (int i = ligne; i < *nl - 1; i++)
        for (int j = 0; j < *nc; j++)
            m[i][j] = m[i + 1][j];
    for (int i = 0; i < *nl - 1; i++)
        for (int j = colonne; j < *nc - 1; j++)
            m[i][j] = m[i][j + 1];
    for (int j = 0; j < *nc; j++)
        m[*nl - 1][j] = 0;
    for (int i = 0; i < *nl; i++)
        m[i][*nc - 1] = 0;
    (*nl)--;
    (*nc)--;
}
