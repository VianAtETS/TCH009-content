// TCH009 - Laboratoire 3 Exercice 7

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    unsigned short annee;

    printf("Saisissez une annee : ");
    (void)scanf("%hu", &annee);

    if (annee % 400 == 0 || (annee % 4 == 0 && annee % 100 != 0))
        printf("L'annee est bissextile\n");
    else
        printf("L'annee est ordinaire\n");

    return EXIT_SUCCESS;
}
