#include <stdio.h>

int main(void) {
    int valeur;
    int nombre = 0;
    int somme = 0;

    scanf("%d", &valeur);
    while (valeur != 0) {
        nombre++;
        somme += valeur;
        scanf("%d", &valeur);
    }

    if (nombre == 0) {
        printf("aucune valeur\n");
    } else {
        printf("%d valeurs, somme %d, moyenne %.2f\n", nombre, somme, (double)somme / nombre);
    }

    return 0;
}
