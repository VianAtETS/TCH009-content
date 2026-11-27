#include "montee.h"

int plus_longue_montee(const int t[], int n, int *debut)
{
    int meilleure = 0, depart = 0;

    for (int i = 0; i < n; i++) {
        if (i > 0 && t[i] <= t[i - 1])
            depart = i;
        if (i - depart + 1 > meilleure) {
            meilleure = i - depart + 1;
            *debut = depart;
        }
    }
    return meilleure;
}
