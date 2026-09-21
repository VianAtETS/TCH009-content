// TCH009 - Revision intra 1 Exercice 7

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;

    (void)scanf("%d", &n);

    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        printf("%lld ", a);
        long long suivant = a + b;
        a = b;
        b = suivant;
    }
    printf("\n");

    return EXIT_SUCCESS;
}
