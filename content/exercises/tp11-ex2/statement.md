Écrivez la fonction :

```c
int somme_diagonale(int tab[][TAILLE_MAX], int taille_matrice);
```

Elle retourne la somme des éléments de la diagonale d'une matrice **carrée** de `taille_matrice` lignes et colonnes, c'est-à-dire des cases `tab[i][i]`.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
