#include "texte.h"

static int longueur(const char s[])
{
    int n = 0;
    while (s[n] != '\0')
        n++;
    return n;
}

static int commence_par(const char s[], int i, const char motif[])
{
    for (int j = 0; motif[j] != '\0'; j++)
        if (s[i + j] != motif[j])
            return 0;
    return 1;
}

int retirer_motif(const char source[], const char motif[], char resultat[])
{
    int i = 0, n = 0, retires = 0, lm = longueur(motif);

    while (source[i] != '\0') {
        if (lm > 0 && commence_par(source, i, motif)) {
            i += lm;
            retires++;
        } else {
            resultat[n++] = source[i++];
        }
    }
    resultat[n] = '\0';
    return retires;
}

void entrelacer(const char a[], const char b[], char resultat[])
{
    int i = 0, j = longueur(b) - 1, n = 0;

    while (a[i] != '\0' || j >= 0) {
        if (a[i] != '\0')
            resultat[n++] = a[i++];
        if (j >= 0)
            resultat[n++] = b[j--];
    }
    resultat[n] = '\0';
}
