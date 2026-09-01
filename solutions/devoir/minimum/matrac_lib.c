#include "matrac_lib.h"
#include <math.h>

int minimum_tableau(double tableau[], int taille, double* minimum)
{
    int i;

    if (taille <= 0)
    {
        *minimum = 0.0;
        return 0;
    }
    *minimum = tableau[0];
    for (i = 1; i < taille; i++)
        if (tableau[i] < *minimum)
            *minimum = tableau[i];
    return 1;
}
