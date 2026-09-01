#include "matrac_lib.h"
#include <math.h>

int maximum_tableau(double tableau[], int taille, double* maximum)
{
    int i;

    if (taille <= 0)
    {
        *maximum = 0.0;
        return 0;
    }
    *maximum = tableau[0];
    for (i = 1; i < taille; i++)
        if (tableau[i] > *maximum)
            *maximum = tableau[i];
    return 1;
}
