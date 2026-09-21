#include "fonctions.h"
#include <math.h>

int pgcd(int a, int b)
{
    int reste;

    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0)
    {
        reste = a % b;
        a = b;
        b = reste;
    }
    return a;
}
