#include "fonctions.h"
#include <math.h>

int est_palindrome(int nombre)
{
    int reste = nombre;
    int inverse = 0;

    if (nombre < 0)
        return 0;
    while (reste > 0)
    {
        inverse = inverse * 10 + reste % 10;
        reste /= 10;
    }
    return (inverse == nombre) ? 1 : 0;
}
