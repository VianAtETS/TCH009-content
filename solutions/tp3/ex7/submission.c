#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int annee, bissextile;

    printf("Annee : ");
    scanf("%d", &annee);

    if (annee % 400 == 0)
        bissextile = 1;
    else if (annee % 100 == 0)
        bissextile = 0;
    else
        bissextile = (annee % 4 == 0);

    if (bissextile)
        printf("Cette annee est bissextile\n");
    else
        printf("Cette annee est ordinaire\n");

    return EXIT_SUCCESS;
}
