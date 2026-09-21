#include "strutils.h"

int str_copie(char *destination, char *source, int taille_max)
{
    int i = 0;

    if (taille_max <= 0)
        return 0;
    while (source[i] != '\0')
    {
        if (i >= taille_max - 1)
        {
            destination[0] = '\0';
            return 0;
        }
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
    return 1;
}
