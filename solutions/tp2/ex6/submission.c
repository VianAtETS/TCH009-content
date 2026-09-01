#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int etudiants, taille_equipe;

    printf("Entrez le nombre d'etudiants : ");
    scanf("%d", &etudiants);
    printf("Entrez la taille d'une equipe : ");
    scanf("%d", &taille_equipe);

    printf("Equipes formees : %d\n", etudiants / taille_equipe);
    printf("Etudiants en surplus : %d\n", etudiants % taille_equipe);

    return EXIT_SUCCESS;
}
