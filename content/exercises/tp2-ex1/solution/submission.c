// TCH009 - Laboratoire 2 Exercice 1

#include <stdio.h>  // pour printf
#include <stdlib.h> // pour EXIT_SUCCESS

int main(void) {
    int longueur;
    int largeur;
    int surface = 0;

    printf("Veuillez saisir la longueur du rectangle : ");
    (void)scanf("%d", &longueur);

    printf("Veuillez saisir la largeur du rectangle : ");
    (void)scanf("%d", &largeur);

    // Calcul de l'aire
    surface = longueur * largeur;

    printf("L'aire du rectangle est %d.\n", surface);
    return EXIT_SUCCESS;
}
