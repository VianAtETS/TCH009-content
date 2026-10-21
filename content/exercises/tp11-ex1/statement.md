Écrivez la fonction :

```c
int somme_elements(int tab[][TAILLE_MAX], int nb_lignes, int nb_colonnes);
```

Elle retourne la somme de tous les éléments de la zone utile du tableau : les `nb_lignes` premières lignes et les `nb_colonnes` premières colonnes.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
