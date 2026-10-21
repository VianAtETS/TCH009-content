#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int nombre, i;

    printf("Entrez un entier : ");
    scanf("%d", &nombre);

    printf("Diviseurs :");
    for (i = 1; i <= nombre; i++)
        if (nombre % i == 0)
            printf(" %d", i);
    printf("\n");

    return EXIT_SUCCESS;
}
