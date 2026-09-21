// TCH009 - Revision intra 1 Exercice 5

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int taille;

    (void)scanf("%d", &taille);

    if (taille < 0)
        printf("La taille ne fait pas de sens\n");
    else if (taille >= 160 && taille <= 200)
        printf("La personne peut entrer dans le manege\n");
    else
        printf("La personne ne peut pas entrer dans le manege\n");

    return EXIT_SUCCESS;
}
