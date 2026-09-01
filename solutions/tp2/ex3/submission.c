#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    double tension, resistance;

    printf("Entrez la tension (V) : ");
    scanf("%lf", &tension);
    printf("Entrez la resistance (Ohm) : ");
    scanf("%lf", &resistance);

    printf("Intensite : %.6f A\n", tension / resistance);

    return EXIT_SUCCESS;
}
