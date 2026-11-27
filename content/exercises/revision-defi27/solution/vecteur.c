#include <math.h>
#include "vecteur.h"

double norme(const double v[], int dim)
{
    return sqrt(produit_scalaire(v, v, dim));
}

double produit_scalaire(const double a[], const double b[], int dim)
{
    double s = 0;
    for (int i = 0; i < dim; i++)
        s += a[i] * b[i];
    return s;
}

int normaliser(double v[], int dim)
{
    double n = norme(v, dim);
    if (n == 0)
        return 0;
    for (int i = 0; i < dim; i++)
        v[i] /= n;
    return 1;
}
