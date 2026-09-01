#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int jour, mois, annee, z, jour_semaine;

    printf("Jour : ");
    scanf("%d", &jour);
    printf("Mois : ");
    scanf("%d", &mois);
    printf("Annee : ");
    scanf("%d", &annee);

    z = (mois < 3) ? annee - 1 : annee;
    jour_semaine = (23 * mois) / 9 + jour + 4 + annee
                 + z / 4 - z / 100 + z / 400;
    if (mois >= 3)
        jour_semaine -= 2;
    jour_semaine %= 7;

    printf("Jour de la semaine : %d\n", jour_semaine);

    return EXIT_SUCCESS;
}
