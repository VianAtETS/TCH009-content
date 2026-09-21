// TCH009 - Revision intra 1 Exercice 3

#include <stdio.h>
#include <stdlib.h>

#define TAXES 0.14975

int main(void) {
    double prix;
    int quantite;

    (void)scanf("%lf", &prix);
    (void)scanf("%d", &quantite);

    printf("Prix total : %.2f\n", prix * quantite * (1.0 + TAXES));

    return EXIT_SUCCESS;
}
