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
    long succes = 0;

    srand((unsigned int) time(NULL));
    rand();

    for (i = 0; i < NB_ESSAIS; i++)
        if (nb_aleatoire(1, 6) + nb_aleatoire(1, 6) == 7)
            succes++;

    printf("Probabilite d'obtenir 7 : %.5f\n", (double) succes / NB_ESSAIS);

    return EXIT_SUCCESS;
}
