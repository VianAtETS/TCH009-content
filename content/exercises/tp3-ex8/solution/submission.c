// TCH009 - Laboratoire 3 Exercice 8

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    unsigned char jour, mois;
    short annee;

    printf("Entrez le jour : ");
    (void)scanf("%hhu", &jour);

    printf("Entrez le mois : ");
    (void)scanf("%hhu", &mois);

    printf("Entrez l'annee : ");
    (void)scanf("%hd", &annee);

    short z = mois < 3 ? annee - 1 : annee;
    short somme = 23 * mois / 9 + jour + 4 + annee + z / 4 - z / 100 + z / 400;
    short D = mois < 3 ? somme % 7 : (somme - 2) % 7;

    printf("Le jour est donc : %hd\n", D);

    return EXIT_SUCCESS;
}
