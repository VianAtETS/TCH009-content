#include "fonctions.h"
#include <math.h>

int jour_semaine(int jour, int mois, int annee) {
    int z = (mois < 3) ? annee - 1 : annee;
    int somme = (23 * mois) / 9 + jour + 4 + annee
              + z / 4 - z / 100 + z / 400;

    if (mois >= 3)
        somme -= 2;
    return somme % 7;
}
