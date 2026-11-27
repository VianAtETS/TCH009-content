#include "bits.h"

unsigned int lire_champ(unsigned int registre, int position, int largeur)
{
    return (registre >> position) & ((1u << largeur) - 1);
}

unsigned int ecrire_champ(unsigned int registre, int position, int largeur, unsigned int valeur)
{
    unsigned int masque = ((1u << largeur) - 1) << position;
    return (registre & ~masque) | ((valeur << position) & masque);
}

int compter_bits(unsigned int x)
{
    int n = 0;
    while (x != 0) {
        n += x & 1u;
        x >>= 1;
    }
    return n;
}
