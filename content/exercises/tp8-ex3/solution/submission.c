// TCH009 - Revision intra 2 Exercice 3

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int nombre;

    (void)scanf("%d", &nombre);
    if (nombre < 0)
        nombre = -nombre;

    int chiffres = 1;
    for (int reste = nombre / 10; reste > 0; reste /= 10)
        chiffres++;

    int somme = 0;
    for (int reste = nombre; reste > 0; reste /= 10) {
        int puissance = 1;
        for (int i = 0; i < chiffres; i++)
            puissance *= reste % 10;
        somme += puissance;
    }

    printf("Nombre d'Armstrong : %s\n", somme == nombre ? "oui" : "non");

    return EXIT_SUCCESS;
}
