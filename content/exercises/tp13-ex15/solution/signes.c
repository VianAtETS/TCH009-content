#include "signes.h"

void separer_signes(int m[][NB_COL], int nl, int positifs[][NB_COL], int negatifs[][NB_COL], int *nb_positifs, int *nb_negatifs)
{
    int np = 0, nn = 0;

    for (int i = 0; i < nl; i++)
        for (int j = 0; j < NB_COL; j++)
            positifs[i][j] = negatifs[i][j] = 0;
    for (int i = 0; i < nl; i++)
        for (int j = 0; j < NB_COL; j++) {
            if (m[i][j] > 0) {
                positifs[np / NB_COL][np % NB_COL] = m[i][j];
                np++;
            } else if (m[i][j] < 0) {
                negatifs[nn / NB_COL][nn % NB_COL] = m[i][j];
                nn++;
            }
        }
    *nb_positifs = np;
    *nb_negatifs = nn;
}
