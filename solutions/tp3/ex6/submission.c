#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int numero;

    printf("Numero du jour : ");
    scanf("%d", &numero);

    switch (numero)
    {
        case 0: printf("dimanche\n"); break;
        case 1: printf("lundi\n"); break;
        case 2: printf("mardi\n"); break;
        case 3: printf("mercredi\n"); break;
        case 4: printf("jeudi\n"); break;
        case 5: printf("vendredi\n"); break;
        case 6: printf("samedi\n"); break;
        default: printf("numero invalide\n"); break;
    }

    return EXIT_SUCCESS;
}
