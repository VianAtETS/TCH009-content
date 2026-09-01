#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a, b;

    printf("Entrez le premier entier : ");
    scanf("%d", &a);
    printf("Entrez le second entier : ");
    scanf("%d", &b);

    printf("Le plus grand est : %d\n", (a > b) ? a : b);

    return EXIT_SUCCESS;
}
