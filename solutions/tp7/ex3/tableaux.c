#include "tableaux.h"
#include <stdlib.h>

int nb_aleatoire(int min, int max)
{
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

void remplir_aleatoire(int tableau[], int nb_elements)
{
    int i;

    for (i = 0; i < nb_elements; i++)
        tableau[i] = nb_aleatoire(0, 100);
}
