#include "tri2d.h"

void echanger_lignes(int m[][NB_COL_MAX], int i, int j)
{
    for (int c = 0; c < NB_COL_MAX; c++) {
        int tmp = m[i][c];
        m[i][c] = m[j][c];
        m[j][c] = tmp;
    }
}

static int doit_passer_avant(int m[][NB_COL_MAX], int a, int b, int colonne)
{
    if (m[a][colonne] != m[b][colonne])
        return m[a][colonne] > m[b][colonne];
    return m[a][0] < m[b][0];
}

void trier_lignes(int m[][NB_COL_MAX], int nl, int colonne)
{
    for (int i = 0; i < nl - 1; i++) {
        int choisi = i;
        for (int k = i + 1; k < nl; k++)
            if (doit_passer_avant(m, k, choisi, colonne))
                choisi = k;
        if (choisi != i)
            echanger_lignes(m, i, choisi);
    }
}
