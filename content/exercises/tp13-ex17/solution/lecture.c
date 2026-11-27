#include "lecture.h"

int est_inverse(int a[][NB_COL_MAX], int nla, int nca, int b[][NB_COL_MAX], int nlb, int ncb)
{
    int n = nla * nca;

    if (n != nlb * ncb)
        return 0;
    for (int k = 0; k < n; k++) {
        int r = n - 1 - k;
        if (a[k / nca][k % nca] != b[r / ncb][r % ncb])
            return 0;
    }
    return 1;
}

static int ligne_croissante(int m[][NB_COL_MAX], int i, int nc)
{
    for (int j = 1; j < nc; j++)
        if (m[i][j] <= m[i][j - 1])
            return 0;
    return 1;
}

int une_seule_ligne_croissante(int m[][NB_COL_MAX], int nl, int nc)
{
    int n = 0;
    for (int i = 0; i < nl; i++)
        n += ligne_croissante(m, i, nc);
    return n == 1;
}
