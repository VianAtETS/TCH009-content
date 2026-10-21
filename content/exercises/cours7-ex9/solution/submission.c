#include <stdio.h>

int main(void) {
    int choix;
    double total = 0;
    double montant;

    do {
        printf("1. Ajouter un montant\n2. Afficher le total\n0. Quitter\n");
        scanf("%d", &choix);
        switch (choix) {
        case 1:
            scanf("%lf", &montant);
            total += montant;
            break;
        case 2:
            printf("Total : %.2f\n", total);
            break;
        case 0:
            break;
        default:
            printf("Choix invalide\n");
        }
    } while (choix != 0);

    return 0;
}
