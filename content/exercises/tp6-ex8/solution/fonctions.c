#include "fonctions.h"
#include <math.h>

double arc_tan(double x)
{
    double somme = 0.0;
    int n;

    for (n = 1; n <= 100; n++)
    {
        double terme = pow(x, 2 * n - 1) / (2 * n - 1);

        somme += (n % 2 == 1) ? terme : -terme;
    }
    return somme;
}
