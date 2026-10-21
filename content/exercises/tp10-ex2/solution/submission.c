#include <stdio.h>

int main(void) {
    int valeur_saisie;
    int *pointeur = &valeur_saisie;

    scanf("%d", &valeur_saisie);
    *pointeur = *pointeur * 2;
    printf("%d\n", valeur_saisie);

    return 0;
}
