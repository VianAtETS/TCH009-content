#include "recherche.h"

static int premier_indice_pas_avant(const int t[], int n, int valeur)
{
    int bas = 0, haut = n;
    while (bas < haut) {
        int milieu = bas + (haut - bas) / 2;
        if (t[milieu] < valeur)
            bas = milieu + 1;
        else
            haut = milieu;
    }
    return bas;
}

int bornes_valeur(const int t[], int n, int valeur, int *premier, int *dernier)
{
    int debut = premier_indice_pas_avant(t, n, valeur);
    int fin = premier_indice_pas_avant(t, n, valeur + 1);
    if (debut == fin)
        return 0;
    *premier = debut;
    *dernier = fin - 1;
    return fin - debut;
}
