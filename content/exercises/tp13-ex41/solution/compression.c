#include "compression.h"

static int ecrire_nombre(int n, char dest[])
{
    char envers[12];
    int k = 0;
    do {
        envers[k++] = '0' + n % 10;
        n /= 10;
    } while (n > 0);
    for (int i = 0; i < k; i++)
        dest[i] = envers[k - 1 - i];
    return k;
}

int compresser(const char source[], char resultat[])
{
    int i = 0, n = 0;

    while (source[i] != '\0') {
        int j = i;
        while (source[j] == source[i])
            j++;
        resultat[n++] = source[i];
        n += ecrire_nombre(j - i, resultat + n);
        i = j;
    }
    resultat[n] = '\0';
    return n;
}
