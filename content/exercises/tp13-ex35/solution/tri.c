#include "tri.h"

int trier_par_selection(int t[], int n)
{
    int echanges = 0;
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (t[j] < t[m])
                m = j;
        if (m != i) {
            int tmp = t[i];
            t[i] = t[m];
            t[m] = tmp;
            echanges++;
        }
    }
    return echanges;
}
