#ifndef SELECTION_H
#define SELECTION_H

#define NB_ELEMENTS_MAX 100

double retirer_plus_proche(double tab[], int *nb_elements, double cible);
void ordonner_par_proximite(const double tab[], int nb_elements, double cible, double resultat[]);

#endif
