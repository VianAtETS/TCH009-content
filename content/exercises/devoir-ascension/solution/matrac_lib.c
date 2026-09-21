#include "matrac_lib.h"
#include <math.h>

double ascension(double tab_altitudes[], int taille)
{
    double total = 0.0;
    int i;

    if (taille <= 0)
        return 0.0;
    for (i = 1; i < taille; i++)
        if (tab_altitudes[i] > tab_altitudes[i - 1])
            total += tab_altitudes[i] - tab_altitudes[i - 1];
    return total;
}
