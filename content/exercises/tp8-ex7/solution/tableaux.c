#include "tableaux.h"
#include <stdlib.h>

int renverser_tableau(int tableau[], int nb_elets)
{
    int i, temporaire;

    for (i = 0; i < nb_elets / 2; i++)
    {
        temporaire = tableau[i];
        tableau[i] = tableau[nb_elets - 1 - i];
        tableau[nb_elets - 1 - i] = temporaire;
    }
    return 1;
}
