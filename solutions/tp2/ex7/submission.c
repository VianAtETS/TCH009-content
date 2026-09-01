#include <stdio.h>
#include <stdlib.h>

#define PENNYS_PAR_SHILLING 12
#define SHILLINGS_PAR_LIVRE 20

int main(void)
{
    int pennys, shillings, livres;

    printf("Entrez le nombre de pennys : ");
    scanf("%d", &pennys);

    shillings = pennys / PENNYS_PAR_SHILLING;
    pennys = pennys % PENNYS_PAR_SHILLING;
    livres = shillings / SHILLINGS_PAR_LIVRE;
    shillings = shillings % SHILLINGS_PAR_LIVRE;

    printf("Livres : %d\n", livres);
    printf("Shillings : %d\n", shillings);
    printf("Pennys restants : %d\n", pennys);

    return EXIT_SUCCESS;
}
