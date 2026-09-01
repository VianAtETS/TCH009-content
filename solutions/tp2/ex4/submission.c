#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void)
{
    double rayon;

    printf("Entrez le rayon du cercle : ");
    scanf("%lf", &rayon);

    printf("Aire : %.6f\n", M_PI * pow(rayon, 2));

    return EXIT_SUCCESS;
}
