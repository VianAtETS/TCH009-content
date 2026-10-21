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

int jour_de_l_annee(int jour, int mois, int annee) {
    if (!est_date_valide(jour, mois, annee))
        return ERREUR;
    int numero = jour;
    for (int m = 1; m < mois; m++)
        numero += jour_mois(m, annee);
    return numero;
}
