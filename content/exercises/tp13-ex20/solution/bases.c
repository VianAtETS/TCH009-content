#include "bases.h"

int ecrire_en_base(unsigned int valeur, int base, char resultat[])
{
    char envers[33];
    int n = 0;

    resultat[0] = '\0';
    if (base < 2 || base > 16)
        return 0;
    do {
        int chiffre = valeur % base;
        envers[n++] = chiffre < 10 ? '0' + chiffre : 'A' + chiffre - 10;
        valeur /= base;
    } while (valeur > 0);
    for (int i = 0; i < n; i++)
        resultat[i] = envers[n - 1 - i];
    resultat[n] = '\0';
    return n;
}
