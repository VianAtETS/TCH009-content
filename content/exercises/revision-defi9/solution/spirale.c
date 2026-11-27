#include "spirale.h"

int parcours_spirale(int m[][NB_COL_MAX], int nl, int nc, int sortie[])
{
    int haut = 0, bas = nl - 1, gauche = 0, droite = nc - 1, n = 0;

    while (haut <= bas && gauche <= droite) {
        for (int j = gauche; j <= droite; j++)
            sortie[n++] = m[haut][j];
        haut++;
        for (int i = haut; i <= bas; i++)
            sortie[n++] = m[i][droite];
        droite--;
        if (haut <= bas) {
            for (int j = droite; j >= gauche; j--)
                sortie[n++] = m[bas][j];
            bas--;
        }
        if (gauche <= droite) {
            for (int i = bas; i >= haut; i--)
                sortie[n++] = m[i][gauche];
            gauche++;
        }
    }
    return n;
}
