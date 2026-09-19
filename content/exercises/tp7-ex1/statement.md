Créez le module calendrier (`calendrier.h` et `calendrier.c`).

Dans `calendrier.h`, définissez avec `#define` les constantes :

    VRAI     1
    FAUX     0
    ERREUR  -1

puis déclarez, et définissez dans `calendrier.c`, la fonction :

    int est_bissextile(int annee);
        Retourne VRAI si l'annee est bissextile, FAUX sinon.

Une année est bissextile si elle est divisible par 400, ou divisible par 4 sans l'être par 100.
