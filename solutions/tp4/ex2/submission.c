#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int nb_aleatoire(int min, int max)
{
    return min + (int)(rand() / (RAND_MAX + 0.001) * (max - min + 1));
}

#define NB_LANCERS 1000000

int main(void)
{
    long i;
    long total = 0;

    srand((unsigned int) time(NULL));
    rand();

    for (i = 1; i <= NB_LANCERS; i++)
    {
        total += nb_aleatoire(1, 6);
        if (i % 100000 == 0)
            printf("Apres %ld lancers, moyenne courante : %.4f\n",
                   i, (double) total / i);
    }

    printf("Moyenne finale : %.4f\n", (double) total / NB_LANCERS);

    return EXIT_SUCCESS;
}
