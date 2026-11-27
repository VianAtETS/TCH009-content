#include "fusion.h"

int fusionner(const int a[], int na, const int b[], int nb, int resultat[])
{
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb)
        resultat[k++] = a[i] <= b[j] ? a[i++] : b[j++];
    while (i < na)
        resultat[k++] = a[i++];
    while (j < nb)
        resultat[k++] = b[j++];
    return k;
}
