#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int valeur;

    printf("Entrez un entier : ");
    scanf("%d", &valeur);
    while (valeur < 1 || valeur > 100)
    {
        printf("Valeur refusee, recommencez : ");
        scanf("%d", &valeur);
    }

    printf("Valeur retenue : %d\n", valeur);

    return EXIT_SUCCESS;
}
