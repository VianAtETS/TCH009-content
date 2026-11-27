#include "doublons.h"

int supprimer_doublons(int t[], int n)
{
    int k = 0;
    for (int i = 0; i < n; i++) {
        int deja_vu = 0;
        for (int j = 0; j < k && !deja_vu; j++)
            if (t[j] == t[i])
                deja_vu = 1;
        if (!deja_vu)
            t[k++] = t[i];
    }
    return k;
}
