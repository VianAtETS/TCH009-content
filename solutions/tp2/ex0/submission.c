#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int annee_actuelle, annee_naissance, age;

    printf("Veuillez saisir l'annee actuelle : ");
    scanf("%d", &annee_actuelle);
    printf("Veuillez saisir votre annee de naissance : ");
    scanf("%d", &annee_naissance);

    age = annee_actuelle - annee_naissance;
    printf("Au cas ou vous l'auriez oublie, vous avez : %d ans.\n", age);

    return EXIT_SUCCESS;
}
