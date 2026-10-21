#ifndef CALENDRIER_H
#define CALENDRIER_H

#define VRAI    1
#define FAUX    0
#define ERREUR -1

int est_bissextile(int annee);
int jour_mois(int mois, int annee);
int est_date_valide(int jour, int mois, int annee);

/* Ajoutez ici le prototype de est_fin_de_semaine. */

#endif /* CALENDRIER_H */
