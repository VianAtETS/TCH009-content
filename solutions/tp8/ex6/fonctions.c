#include "fonctions.h"

void division_entiere(int numerateur, int diviseur, int *quotient, int *reste)
{
    if (diviseur == 0)
    {
        *quotient = 0;
        *reste = 0;
        return;
    }
    *quotient = numerateur / diviseur;
    *reste = numerateur % diviseur;
}
