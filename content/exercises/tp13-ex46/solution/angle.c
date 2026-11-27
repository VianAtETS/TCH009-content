#include <math.h>
#include "angle.h"

double angle_degres(const double a[], const double b[], int dim)
{
    double na = norme(a, dim), nb = norme(b, dim);
    if (na == 0 || nb == 0)
        return -1;
    double c = produit_scalaire(a, b, dim) / (na * nb);
    if (c > 1)
        c = 1;
    if (c < -1)
        c = -1;
    return acos(c) * 180.0 / M_PI;
}
