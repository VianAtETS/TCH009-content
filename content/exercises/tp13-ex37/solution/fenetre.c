#include "fenetre.h"

int meilleure_fenetre(const int t[], int n, int k, int *somme)
{
    int courante = 0, meilleure, debut = 0;

    if (k <= 0 || k > n)
        return -1;
    for (int i = 0; i < k; i++)
        courante += t[i];
    meilleure = courante;
    for (int i = k; i < n; i++) {
        courante += t[i] - t[i - k];
        if (courante > meilleure) {
            meilleure = courante;
            debut = i - k + 1;
        }
    }
    *somme = meilleure;
    return debut;
}
