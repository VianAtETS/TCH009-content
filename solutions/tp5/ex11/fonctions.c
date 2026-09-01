#include "fonctions.h"
#include <math.h>

int nombres_parfaits(int n, int resultats[])
{
    int candidat, diviseur, somme, trouves = 0;

    for (candidat = 2; candidat <= n; candidat++)
    {
        somme = 0;
        for (diviseur = 1; diviseur < candidat; diviseur++)
            if (candidat % diviseur == 0)
                somme += diviseur;
        if (somme == candidat)
            resultats[trouves++] = candidat;
    }
    return trouves;
}
