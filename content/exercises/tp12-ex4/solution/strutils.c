#include "strutils.h"

int str_taille(char *chaine)
{
    int taille = 0;

    while (chaine[taille] != '\0')
        taille++;
    return taille;
}

int str_concatener(char *str1, char *str2, int taille_max)
{
    int fin = str_taille(str1);
    int i = 0;

    if (fin + str_taille(str2) + 1 > taille_max)
        return 0;
    while (str2[i] != '\0')
    {
        str1[fin + i] = str2[i];
        i++;
    }
    str1[fin + i] = '\0';
    return 1;
}
