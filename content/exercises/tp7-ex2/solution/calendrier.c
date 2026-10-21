#include "calendrier.h"

int est_bissextile(int annee) {
    if (annee % 400 == 0)
        return VRAI;
    if (annee % 100 == 0)
        return FAUX;
    return (annee % 4 == 0) ? VRAI : FAUX;
}

static const int JOURS_PAR_MOIS[13] = {0, 31, 28, 31, 30, 31, 30,
                                       31, 31, 30, 31, 30, 31};

int jour_mois(int mois, int annee) {
    if (mois < 1 || mois > 12)
        return ERREUR;
    if (mois == 2 && est_bissextile(annee) == VRAI)
        return 29;
    return JOURS_PAR_MOIS[mois];
}

int est_date_valide(int jour, int mois, int annee) {
    int maximum = jour_mois(mois, annee);

    if (maximum == ERREUR)
        return FAUX;
    return (jour >= 1 && jour <= maximum) ? VRAI : FAUX;
}
