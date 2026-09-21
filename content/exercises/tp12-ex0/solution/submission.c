#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAILLE 200

static void lire_ligne(char ligne[], int taille)
{
    int i = 0;

    fgets(ligne, taille, stdin);
    while (ligne[i] != '\0')
    {
        if (ligne[i] == '\n' || ligne[i] == '\r')
        {
            ligne[i] = '\0';
            break;
        }
        i++;
    }
}

int main(void)
{
    char salutation[TAILLE], prenom[TAILLE], nom[TAILLE];

    printf("Salutation : ");
    lire_ligne(salutation, TAILLE);
    printf("Prenom : ");
    lire_ligne(prenom, TAILLE);
    printf("Nom : ");
    lire_ligne(nom, TAILLE);

    if (strcmp(salutation, "aucune") == 0 || salutation[0] == '\0')
        printf("Bonjour %s %s.\n", prenom, nom);
    else
        printf("Bonjour %s %s %s.\n", salutation, prenom, nom);

    return EXIT_SUCCESS;
}
