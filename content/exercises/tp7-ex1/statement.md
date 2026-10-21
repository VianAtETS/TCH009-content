Créez le module `calendrier` (`calendrier.h` et `calendrier.c`). Il grandira d'une fonction à chaque exercice de ce TP.

Dans `calendrier.h`, définissez avec `#define` les constantes :

```c
#define VRAI    1
#define FAUX    0
#define ERREUR -1
```

puis déclarez la fonction suivante, et écrivez-la dans `calendrier.c` :

```c
int est_bissextile(int annee);
```

Elle retourne `VRAI` si l'année est bissextile, `FAUX` sinon. Une année est bissextile si elle est divisible par 400, ou divisible par 4 sans l'être par 100.
