#include "totaux.h"

double completer_totaux(double t[][NB_COL_MAX], int nl, int nc)
{
    double total = 0;

    for (int j = 0; j <= nc; j++)
        t[nl][j] = 0;
    for (int i = 0; i < nl; i++) {
        t[i][nc] = 0;
        for (int j = 0; j < nc; j++) {
            t[i][nc] += t[i][j];
            t[nl][j] += t[i][j];
        }
        total += t[i][nc];
    }
    t[nl][nc] = total;
    return total;
}
