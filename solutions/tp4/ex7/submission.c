#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, m, quotient = 0, reste;

    printf("Entrez n : ");
    scanf("%d", &n);
    printf("Entrez m : ");
    scanf("%d", &m);

    reste = n;
    while (reste >= m)
    {
        reste -= m;
        quotient++;
    }

    printf("Quotient : %d\n", quotient);
    printf("Reste : %d\n", reste);

    return EXIT_SUCCESS;
}
