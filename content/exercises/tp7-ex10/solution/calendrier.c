#include "calendrier.h"

int est_bissextile(int annee) {
    if (annee % 400 == 0 || (annee % 4 == 0 && annee % 100 != 0))
        return VRAI;
    return FAUX;
}

int jour_mois(int mois, int annee) {
    if (mois < 1 || mois > 12)
        return ERREUR;
    if (mois == 2)
        return est_bissextile(annee) ? 29 : 28;
    if (mois == 4 || mois == 6 || mois == 9 || mois == 11)
        return 30;
    return 31;
}

int est_date_valide(int jour, int mois, int annee) {
    if (annee < 1 || mois < 1 || mois > 12)
        return FAUX;
    return jour >= 1 && jour <= jour_mois(mois, annee);
}

static int jour_semaine(int jour, int mois, int annee) {
    int z = mois < 3 ? annee - 1 : annee;
    int n = 23 * mois / 9 + jour + 4 + annee + z / 4 - z / 100 + z / 400;
    if (mois >= 3)
        n -= 2;
    return n % 7;
}

int nb_vendredis_13(int annee) {
    if (annee < 1)
        return ERREUR;
    int nombre = 0;
    for (int mois = 1; mois <= 12; mois++)
        if (jour_semaine(13, mois, annee) == 5)
            nombre++;
    return nombre;
}
