Répondez **de tête**, sans exécuter le code.

## Le projet « station météo »

Une équipe écrit une petite station météo en C. Le module `capteur` lit les sondes ; `main.c`
affiche un menu ; `test_capteur.c` vérifie le module avec des valeurs connues. Le projet compte
donc quatre fichiers : `main.c`, `capteur.h`, `capteur.c` et `test_capteur.c`.

## Code E

```c
int i, j, n = 0;

for (i = 0, j = 10; i < j; i += 2, j -= 1)
    n++;
```

## Code F

```c
int k = 5;
int tours = 0;

do {
    tours++;
    k += 3;
} while (k < 5);
```
