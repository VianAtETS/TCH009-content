// TCH009 - Laboratoire 3 Exercice 5

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#define PRECISION 0.001

int main(void) {
    double a, b;

    printf("Premier nombre : ");
    (void)scanf("%lf", &a);

    printf("Second nombre : ");
    (void)scanf("%lf", &b);

    if (fabs(a - b) < PRECISION)
        printf("Les deux nombres sont egaux (a trois decimales pres)");
    else
        printf("Les deux nombres sont differents");

    return EXIT_SUCCESS;
}
