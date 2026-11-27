#include "boites.h"

double intersection_boites(double b1[][3], double b2[][3], double resultat[][3])
{
    double debut[3], longueur[3], volume = 1;

    for (int k = 0; k < 3; k++) {
        double d = b1[0][k] > b2[0][k] ? b1[0][k] : b2[0][k];
        double f1 = b1[0][k] + b1[1][k], f2 = b2[0][k] + b2[1][k];
        double f = f1 < f2 ? f1 : f2;
        if (f <= d)
            return 0;
        debut[k] = d;
        longueur[k] = f - d;
        volume *= f - d;
    }
    for (int k = 0; k < 3; k++) {
        resultat[0][k] = debut[k];
        resultat[1][k] = longueur[k];
    }
    return volume;
}
