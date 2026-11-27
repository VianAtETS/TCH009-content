#include "chaleur.h"

static int somme_zone(int m[][NB_COL_MAX], int i, int j, int k)
{
    int s = 0;
    for (int x = 0; x < k; x++)
        for (int y = 0; y < k; y++)
            s += m[i + x][j + y];
    return s;
}

int point_chaud(int m[][NB_COL_MAX], int nl, int nc, int k, int *ligne, int *colonne, int *somme)
{
    int trouve = 0, meilleure = 0, bl = 0, bc = 0;

    if (k <= 0)
        return 0;
    for (int i = 0; i + k <= nl; i++)
        for (int j = 0; j + k <= nc; j++) {
            int s = somme_zone(m, i, j, k);
            if (!trouve || s > meilleure) {
                trouve = 1;
                meilleure = s;
                bl = i;
                bc = j;
            }
        }
    if (trouve) {
        *ligne = bl;
        *colonne = bc;
        *somme = meilleure;
    }
    return trouve;
}
