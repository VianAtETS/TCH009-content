## Préambule

Saisissez le code affiché dans l'énoncé (vous ne pouvez pas et ne devez
pas faire de copier-coller).

```c
/* ************************************************************
Fichier : `main.c` (exercice0 - TP2)
Autheur : <Votre nom>
Date : 2026-09-18
Description : Programme qui calcule l'âge de l'utilisateur
************************************************************ */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>  // pour printf
#include <stdlib.h> // pour EXIT_SUCCESS

int main(void) {
    int annee_actuelle;  // Année de la date d'aujourd'hui
    int annee_naissance; // Année de naissance de l'usager
    int age = 0;

    printf("Veuillez saisir l'annee actuelle : ");
    (void)scanf("%d", &annee_actuelle);

    printf("Veuillez saisir votre annee de naissance : ");
    (void)scanf("%d", &annee_naissance);

    // Calcul de l'âge
    age = annee_actuelle - annee_naissance;

    printf("Au cas ou vous l'auriez oublie, vous avez : %d ans.\n", age);
    return EXIT_SUCCESS;
}
```

Vérifiez que votre programme compile, s'exécute et valide la vérification.
