#include "fonctions.h"
#include <math.h>

long factorielle(int n)
{
    long resultat = 1;
    int i;

    for (i = 2; i <= n; i++)
        resultat *= i;
    return resultat;
}
