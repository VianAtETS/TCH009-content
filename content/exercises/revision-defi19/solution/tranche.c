#include "tranche.h"

int tranche_maximale(const int t[], int n, int *debut, int *fin)
{
    int courante = t[0], depart = 0, meilleure = t[0];

    *debut = 0;
    *fin = 0;
    for (int i = 1; i < n; i++) {
        if (courante < 0) {
            courante = t[i];
            depart = i;
        } else {
            courante += t[i];
        }
        if (courante > meilleure) {
            meilleure = courante;
            *debut = depart;
            *fin = i;
        }
    }
    return meilleure;
}
