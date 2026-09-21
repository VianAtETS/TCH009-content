// TCH009 - Laboratoire 3 Exercice 2

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a, b;

    printf("Entrez le premier entier : ");
    (void)scanf("%d", &a);

    printf("Entrez le second entier : ");
    (void)scanf("%d", &b);

    printf("Le plus grand est : %d.\n", a > b ? a : b);

    return EXIT_SUCCESS;
}
