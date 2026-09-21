#include "strutils.h"

#include <stdlib.h>

void generer_mot_de_passe(char *dest, int nb_caracteres)
{
    static const char PERMIS[] =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789"
        "!\"#$%&'()*+,-./";
    int nb_permis = (int) (sizeof(PERMIS) - 1);
    int i;

    for (i = 0; i < nb_caracteres; i++)
        dest[i] = PERMIS[rand() % nb_permis];
    dest[nb_caracteres] = '\0';
}
