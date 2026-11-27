#include "rotation.h"

static void retourner(int t[], int debut, int fin)
{
    while (debut < fin) {
        int tmp = t[debut];
        t[debut++] = t[fin];
        t[fin--] = tmp;
    }
}

void rotation_gauche(int t[], int n, int k)
{
    if (n <= 0)
        return;
    k = ((k % n) + n) % n;
    retourner(t, 0, k - 1);
    retourner(t, k, n - 1);
    retourner(t, 0, n - 1);
}
