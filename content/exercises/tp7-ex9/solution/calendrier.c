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

int saison(int jour, int mois) {
    if (!est_date_valide(jour, mois, 2024))
        return ERREUR;
    int numero = mois * 100 + jour;
    if (numero >= 1221 || numero <= 320)
        return 1;
    if (numero <= 620)
        return 2;
    if (numero <= 920)
        return 3;
    return 4;
}
