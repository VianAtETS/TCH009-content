#include "pivot.h"

void pivoter_horaire(int m[][NB_COL_MAX], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            int tmp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = tmp;
        }
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n / 2; j++) {
            int tmp = m[i][j];
            m[i][j] = m[i][n - 1 - j];
            m[i][n - 1 - j] = tmp;
        }
}
