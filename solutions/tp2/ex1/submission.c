#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    double longueur, largeur;

    printf("Entrez la longueur : ");
    scanf("%lf", &longueur);
    printf("Entrez la largeur : ");
    scanf("%lf", &largeur);

    printf("Surface : %.4f\n", longueur * largeur);

    return EXIT_SUCCESS;
}
