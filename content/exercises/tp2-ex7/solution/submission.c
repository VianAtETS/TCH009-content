// TCH009 - Laboratoire 2 Exercice 7

#include <stdio.h>
#include <stdlib.h>

#define PENNYS_PAR_SHILLING 12
#define SHILLINGS_PAR_LIVRE 20

int main(void) {
    int pennys;

    printf("Entrez le nombre de pennys : ");
    (void)scanf("%d", &pennys);

    int shillings = pennys / PENNYS_PAR_SHILLING;
    pennys %= 12;

    int livres = shillings / SHILLINGS_PAR_LIVRE;
    shillings %= 20;

    printf("On obtient ainsi %d livre(s), %d shilling(s) et %d penny(s).\n", livres, shillings, pennys);

    return EXIT_SUCCESS;
}
