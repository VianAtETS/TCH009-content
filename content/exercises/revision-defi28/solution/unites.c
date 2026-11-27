#include "unites.h"

int unite_valide(char unite)
{
    return unite == 'C' || unite == 'F' || unite == 'K';
}

double vers_kelvin(double valeur, char unite)
{
    if (unite == 'C')
        return valeur + 273.15;
    if (unite == 'F')
        return (valeur - 32) * 5.0 / 9.0 + 273.15;
    return valeur;
}

double depuis_kelvin(double kelvin, char unite)
{
    if (unite == 'C')
        return kelvin - 273.15;
    if (unite == 'F')
        return (kelvin - 273.15) * 9.0 / 5.0 + 32;
    return kelvin;
}
