#include "strutils.h"

int str_taille(char *chaine)
{
    int taille = 0;

    while (chaine[taille] != '\0')
        taille++;
    return taille;
}
