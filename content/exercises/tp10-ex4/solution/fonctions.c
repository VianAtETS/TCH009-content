#include "fonctions.h"

void permuter(int *entier1, int *entier2) {
    int temporaire;

    temporaire = *entier1;
    *entier1 = *entier2;
    *entier2 = temporaire;
}
