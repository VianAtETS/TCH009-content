#include <stdio.h>
#include <stdlib.h>

#define NB_TERMES 10000

int main(void)
{
    double produit = 1.0;
    int k;

    for (k = 0; k < NB_TERMES; k++)
    {
        produit *= (2.0 * k + 2.0) / (2.0 * k + 1.0);
        produit *= (2.0 * k + 2.0) / (2.0 * k + 3.0);
    }

    printf("Pi vaut environ %.6f\n", 2.0 * produit);

    return EXIT_SUCCESS;
}
