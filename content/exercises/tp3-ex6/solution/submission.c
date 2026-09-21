// TCH009 - Laboratoire 3 Exercice 8

#include <stdio.h>
#include <stdlib.h>

#define DIMANCHE 0
#define LUNDI 1
#define MARDI 2
#define MERCREDI 3
#define JEUDI 4
#define VENDREDI 5
#define SAMEDI 6

int main(void) {
    unsigned char jour;

    printf("Numero du jour : ");
    (void)scanf("%hhu", &jour);

    printf("C'est un ");
    switch (jour) {
    case DIMANCHE:
        printf("dimanche");
        break;
    case LUNDI:
        printf("lundi");
        break;
    case MARDI:
        printf("mardi");
        break;
    case MERCREDI:
        printf("mercredi");
        break;
    case JEUDI:
        printf("jeudi");
        break;
    case VENDREDI:
        printf("vendredi");
        break;
    case SAMEDI:
        printf("samedi");
        break;
    default:
        printf("jour de vacances");
    }
    printf(".\n");

    return EXIT_SUCCESS;
}
