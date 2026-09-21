#include <stdio.h>
#include <stdlib.h>

void min_max_saisie(int nb_valeurs, int *minimum, int *maximum)
{
    int i, valeur;

    for (i = 0; i < nb_valeurs; i++)
    {
        printf("Valeur %d : ", i + 1);
        scanf("%d", &valeur);
        if (i == 0 || valeur < *minimum)
            *minimum = valeur;
        if (i == 0 || valeur > *maximum)
            *maximum = valeur;
    }
}

int main(void)
{
    int nb_valeurs, minimum = 0, maximum = 0;

    printf("Combien de valeurs ? ");
    scanf("%d", &nb_valeurs);

    min_max_saisie(nb_valeurs, &minimum, &maximum);

    printf("Minimum : %d\n", minimum);
    printf("Maximum : %d\n", maximum);

    return EXIT_SUCCESS;
}
