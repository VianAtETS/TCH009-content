#include "fonctions.h"

int indice_ligne_max(int tab[][TAILLE_MAX], int nb_lignes, int nb_colonnes) {
    int meilleure = -1;
    int meilleure_somme = 0;

    for (int i = 0; i < nb_lignes; i++) {
        int somme = 0;
        for (int j = 0; j < nb_colonnes; j++)
            somme += tab[i][j];
        if (meilleure == -1 || somme > meilleure_somme) {
            meilleure = i;
            meilleure_somme = somme;
        }
    }
    return meilleure;
}
