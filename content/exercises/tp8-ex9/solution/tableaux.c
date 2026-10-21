#include "tableaux.h"

void decaler_gauche(int tableau[], int nb_elts) {
    if (nb_elts <= 1)
        return;
    int premier = tableau[0];
    for (int i = 0; i < nb_elts - 1; i++)
        tableau[i] = tableau[i + 1];
    tableau[nb_elts - 1] = premier;
}
