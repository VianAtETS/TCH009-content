#include "tableaux.h"

int supprimer_valeur(int tableau[], int nb_elts, int valeur) {
    int garde = 0;
    for (int i = 0; i < nb_elts; i++) {
        if (tableau[i] != valeur) {
            tableau[garde] = tableau[i];
            garde++;
        }
    }
    return garde;
}
