#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int nb_aleatoire(int min, int max)
{
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

#define NB_ESSAIS 1000000

int main(void)
{
    long i;
    long compte[13] = {0};
    int somme;

    srand((unsigned int) time(NULL));
    rand();

    for (i = 0; i < NB_ESSAIS; i++)
    {
        somme = nb_aleatoire(1, 6) + nb_aleatoire(1, 6);
        compte[somme]++;
    }

    for (somme = 2; somme <= 12; somme++)
        printf("Somme %d : %.5f\n", somme,
               (double) compte[somme] / NB_ESSAIS);

    return EXIT_SUCCESS;
}
