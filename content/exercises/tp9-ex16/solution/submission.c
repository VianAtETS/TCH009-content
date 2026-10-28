#include <stdio.h>

int main(void) {
    int envoyes, perdus, duree;

    scanf("%d %d %d", &envoyes, &perdus, &duree);

    double taux = 0.0;

    if (envoyes == 0) {
        printf("Aucun paquet envoye\n");
    } else {
        taux = (double)perdus / envoyes;
        printf("Taux de perte : %.3f\n", taux);
    }

    printf("Debit : %.2f paquets/s\n", (double)(envoyes - perdus) / duree);

    if (envoyes == 0)
        printf("Lien inactif\n");
    else if (taux > 0.05)
        printf("Lien degrade\n");
    else
        printf("Lien stable\n");

    return 0;
}
