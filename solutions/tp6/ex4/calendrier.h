#ifndef CALENDRIER_H
#define CALENDRIER_H

#define VRAI    1
#define FAUX    0
#define ERREUR -1

int est_bissextile(int annee);
int jour_mois(int mois, int annee);
int est_date_valide(int jour, int mois, int annee);
int comparer_dates(int jour1, int mois1, int annee1,
                   int jour2, int mois2, int annee2);
int diff_dates(int jour1, int mois1, int annee1,
               int jour2, int mois2, int annee2);

#endif /* CALENDRIER_H */
