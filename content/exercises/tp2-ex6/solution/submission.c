// TCH009 - Exercice 6

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int nombre_etudiants, taille_equipe;

    printf("Entrez le nombre d'etudiants : ");
    scanf("%d", &nombre_etudiants);

    printf("Entrez la taille d'equipe : ");
    scanf("%d", &taille_equipe);

    int nombre_equipes = nombre_etudiants / taille_equipe;
    int surplus = nombre_etudiants % taille_equipe;

    printf("On peut former %d equipes et il restera %d etudiants en surplus.\n", nombre_equipes, surplus);

    return EXIT_SUCCESS;
}
