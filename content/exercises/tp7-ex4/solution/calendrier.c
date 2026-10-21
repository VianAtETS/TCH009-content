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

int comparer_dates(int jour1, int mois1, int annee1,
                   int jour2, int mois2, int annee2) {
    if (est_date_valide(jour1, mois1, annee1) != VRAI)
        return ERREUR;
    if (est_date_valide(jour2, mois2, annee2) != VRAI)
        return ERREUR;

    if (annee1 != annee2)
        return annee1 - annee2;
    if (mois1 != mois2)
        return mois1 - mois2;
    return jour1 - jour2;
}

/* Numero du jour depuis un point fixe. Boucle plutot que formule : lente et
   evidemment correcte, ce qui est le bon compromis pour un corrige. */
static long numero_jour(int jour, int mois, int annee) {
    long total = 0;
    int i;

    for (i = 1; i < annee; i++)
        total += (est_bissextile(i) == VRAI) ? 366 : 365;
    for (i = 1; i < mois; i++)
        total += jour_mois(i, annee);
    return total + jour;
}

int diff_dates(int jour1, int mois1, int annee1,
               int jour2, int mois2, int annee2) {
    long d1, d2, ecart;

    if (est_date_valide(jour1, mois1, annee1) != VRAI)
        return ERREUR;
    if (est_date_valide(jour2, mois2, annee2) != VRAI)
        return ERREUR;

    d1 = numero_jour(jour1, mois1, annee1);
    d2 = numero_jour(jour2, mois2, annee2);
    ecart = d1 - d2;
    return (int)(ecart < 0 ? -ecart : ecart);
}
