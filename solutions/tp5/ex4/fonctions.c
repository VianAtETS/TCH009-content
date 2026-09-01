#include "fonctions.h"
#include <math.h>

int nb_chiffres(int nombre)
{
    int compte = 0;

    if (nombre < 0)
        nombre = -nombre;
    if (nombre == 0)
        return 1;
    while (nombre > 0)
    {
        compte++;
        nombre /= 10;
    }
    return compte;
}
