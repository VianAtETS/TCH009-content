/* ********************************************
Fichier : main.c (exercice1 - TP5)
Auteur : <Votre nom>
Description : Programme qui lance cinq dés à six faces
******************************************** */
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

    for (int i = 0; i < 5; i++)
        printf("%d ", nb_aleatoire(1, 6));
    printf("\n");

    return EXIT_SUCCESS;
}
