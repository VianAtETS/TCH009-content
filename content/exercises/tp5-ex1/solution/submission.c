// TCH009 - Laboratoire 5 Exercice 1

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int nb_aleatoire(int min, int max) {
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

int main(void) {
    // Initialisation du generateur de nombres aleatoires
    srand((unsigned int) time(NULL));
    rand();

    for (int i = 0; i < 5; i++)
        printf("%d ", nb_aleatoire(1, 6));
    printf("\n");

    return EXIT_SUCCESS;
}
