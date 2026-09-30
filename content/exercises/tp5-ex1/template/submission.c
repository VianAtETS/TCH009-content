#include <stdio.h>  // pour printf
#include <stdlib.h> // pour EXIT_SUCCESS, rand et srand
#include <time.h>   // pour time

/* Retourne un entier au hasard entre min et max (inclus). */
int nb_aleatoire(int min, int max) {
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

int main(void) {
    // Initialisation du générateur de nombres aléatoires (une seule fois)
    srand((unsigned int) time(NULL));
    rand();

    // À toi de jouer : lance cinq dés et affiche leurs valeurs.

    return EXIT_SUCCESS;
}
