#include <math.h>
#include "racines.h"

int racines(double a, double b, double c, double *x1, double *x2)
{
    if (a == 0) {
        if (b == 0)
            return c == 0 ? -1 : 0;
        *x1 = *x2 = -c / b;
        return 1;
    }
    double delta = b * b - 4 * a * c;
    if (delta < 0)
        return 0;
    if (delta == 0) {
        *x1 = *x2 = -b / (2 * a);
        return 1;
    }
    double r1 = (-b - sqrt(delta)) / (2 * a), r2 = (-b + sqrt(delta)) / (2 * a);
    *x1 = r1 < r2 ? r1 : r2;
    *x2 = r1 < r2 ? r2 : r1;
    return 2;
}
