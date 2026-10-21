Écrivez la fonction :

```c
int compter_occurences(int tab[][TAILLE_MAX], int nb_lignes, int nb_colonnes, int a_trouver);
```

Elle retourne le nombre de fois que la valeur `a_trouver` apparaît dans la zone utile du tableau : les `nb_lignes` premières lignes et les `nb_colonnes` premières colonnes. Le nom de la fonction est imposé tel quel, avec l'orthographe `occurences`.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
