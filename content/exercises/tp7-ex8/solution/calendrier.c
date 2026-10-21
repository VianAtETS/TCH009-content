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

int age(int jour_naissance, int mois_naissance, int annee_naissance,
        int jour, int mois, int annee) {
    if (!est_date_valide(jour_naissance, mois_naissance, annee_naissance)
        || !est_date_valide(jour, mois, annee))
        return ERREUR;
    int ans = annee - annee_naissance;
    if (mois < mois_naissance || (mois == mois_naissance && jour < jour_naissance))
        ans--;
    if (ans < 0)
        return ERREUR;
    return ans;
}
