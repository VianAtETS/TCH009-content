#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int nombre, chiffres = 0;

    printf("Entrez un entier positif : ");
    scanf("%d", &nombre);

    if (nombre == 0)
        chiffres = 1;
    while (nombre > 0)
    {
        chiffres++;
        nombre /= 10;
    }

    printf("Nombre de chiffres : %d\n", chiffres);

    return EXIT_SUCCESS;
}
