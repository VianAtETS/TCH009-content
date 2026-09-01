#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PRECISION 0.001

int main(void)
{
    double a, b;

    printf("Premier nombre : ");
    scanf("%lf", &a);
    printf("Second nombre : ");
    scanf("%lf", &b);

    if (fabs(a - b) < PRECISION)
        printf("Ils sont egaux\n");
    else
        printf("Ils sont differents\n");

    return EXIT_SUCCESS;
}
