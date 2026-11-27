#include "vie.h"

#define NB_LIGNES_MAX 100

static int compter_voisines(int grille[][NB_COL_MAX], int nl, int nc, int i, int j)
{
    int n = 0;
    for (int di = -1; di <= 1; di++)
        for (int dj = -1; dj <= 1; dj++) {
            int x = i + di, y = j + dj;
            if ((di != 0 || dj != 0) && x >= 0 && x < nl && y >= 0 && y < nc)
                n += grille[x][y];
        }
    return n;
}

void generation_suivante(int grille[][NB_COL_MAX], int nl, int nc)
{
    int suivante[NB_LIGNES_MAX][NB_COL_MAX];

    for (int i = 0; i < nl; i++)
        for (int j = 0; j < nc; j++) {
            int n = compter_voisines(grille, nl, nc, i, j);
            suivante[i][j] = n == 3 || (grille[i][j] && n == 2);
        }
    for (int i = 0; i < nl; i++)
        for (int j = 0; j < nc; j++)
            grille[i][j] = suivante[i][j];
}
