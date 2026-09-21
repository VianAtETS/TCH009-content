// TCH009 - Revision intra 1 Exercice 6

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int annee;

    (void)scanf("%d", &annee);

    int inverse = 0;
    for (int reste = annee; reste > 0; reste /= 10)
        inverse = inverse * 10 + reste % 10;

    printf("%s\n", inverse == annee ? "palindrome" : "normale");

    return EXIT_SUCCESS;
}
