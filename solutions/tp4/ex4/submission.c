#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    long m, n, i, produit = 1;

    printf("Entrez m : ");
    scanf("%ld", &m);
    printf("Entrez n : ");
    scanf("%ld", &n);

    for (i = m; i <= n; i++)
        produit *= i;

    printf("Produit : %ld\n", produit);

    return EXIT_SUCCESS;
}
