// TCH009 - Laboratoire 5 Exercice 4

#include <stdio.h>
#include <stdlib.h>

#define MAX_CHIFFRES 250

int main(void) {
    char m, n;

    printf("Veuillez saisir la borne inferieure \"m\": ");
    (void)scanf("%hhd", &m);

    printf("Veuillez saisir la borne superieure \"n\": ");
    (void)scanf("%hhd", &n);

    if (m > n || m == 0 || n == 0 || (m < 0 && n > 0))
        return EXIT_FAILURE;

    // Determiner le signe final du resultat
    int est_negatif = 0;
    if ((m < 0 && n < 0) && (n - m + 1) % 2 != 0)
        est_negatif = 1;

    // Convertir les bornes en valeurs absolues positives pour le calcul
    int borne_inf = (m < 0) ? -m : m;
    int borne_sup = (n < 0) ? -n : n;

    // Inversion si necessaire (ex: de -128 à -1 devient mathematiquement le calcul de 1 à 128)
    if (borne_inf > borne_sup) {
        int temp = borne_inf;
        borne_inf = borne_sup;
        borne_sup = temp;
    }

    // Algorithme BigInt (uniquement avec des nombres positifs)
    int resultat[MAX_CHIFFRES] = {0};
    resultat[0] = 1;
    int taille = 1;

    for (int i = borne_inf; i <= borne_sup; i++) {
        int retenu = 0;

        for (int j = 0; j < taille; j++) {
            int produit = resultat[j] * i + retenu;
            resultat[j] = produit % 10;
            retenu = produit / 10;
        }

        while (retenu > 0) {
            resultat[taille] = retenu % 10;
            retenu = retenu / 10;
            taille++;
        }
    }

    // Affichage du resultat avec le bon signe
    printf("Le produit de l'intervale est : ");
    if (est_negatif) {
        printf("-");
    }

    for (int i = taille - 1; i >= 0; i--) {
        printf("%d", resultat[i]);

        if (i % 3 == 0 && i != 0) {
            printf(",");
        }
    }
    printf("\n");

    return EXIT_SUCCESS;
}
