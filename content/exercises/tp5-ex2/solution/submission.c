// TCH009 - Laboratoire 5 Exercice 2

#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TARGET 1000000
#define COMMENT 100000

int nb_aleatoire(int min, int max) {
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

int main(void) {
    // Active le formatage selon la configuration locale du systeme
    setlocale(LC_NUMERIC, "");

    // Initialisation du generateur de nombres aleatoires
    srand((unsigned int) time(NULL));
    rand();

    double total = 0.0;
    for (int i = 0; i < TARGET / COMMENT; i++) {
        for (int i = 0; i < COMMENT; i++) {
            total += (double)nb_aleatoire(1, 6);
        }

        int lancers = (i + 1) * COMMENT;
        printf("Apres %'d lancers, la moyenne est %.4lf.\n", lancers, total / lancers);
    }

    return EXIT_SUCCESS;
}
