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

int chiffre_a_position(int nombre, int position)
{
    int total = nb_chiffres(nombre);
    int i;

    if (nombre < 0)
        nombre = -nombre;
    if (position < 1 || position > total)
        return -1;
    for (i = 0; i < total - position; i++)
        nombre /= 10;
    return nombre % 10;
}

int somme_chiffres(int nombre)
{
    int total = 0;
    int i;

    for (i = 1; i <= nb_chiffres(nombre); i++)
        total += chiffre_a_position(nombre, i);
    return total;
}
