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

int est_fin_de_semaine(int jour, int mois, int annee) {
    if (!est_date_valide(jour, mois, annee))
        return ERREUR;
    int numero = jour_semaine(jour, mois, annee);
    if (numero == 0 || numero == 6)
        return VRAI;
    return FAUX;
}
