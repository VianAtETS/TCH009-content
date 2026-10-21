#include "fonctions.h"

#include <math.h>

void vers_polaire(double x, double y, double *r, double *theta) {
    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x);
}
