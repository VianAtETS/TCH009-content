#include "motif.h"

static int commence_par(const char texte[], int i, const char motif[])
{
    int j = 0;
    while (motif[j] != '\0') {
        if (texte[i + j] != motif[j])
            return 0;
        j++;
    }
    return 1;
}

int position_motif(const char texte[], const char motif[], int k, int *position)
{
    int vus = 0;

    if (motif[0] == '\0' || k <= 0)
        return 0;
    for (int i = 0; texte[i] != '\0'; i++)
        if (commence_par(texte, i, motif) && ++vus == k) {
            *position = i;
            return 1;
        }
    return 0;
}
