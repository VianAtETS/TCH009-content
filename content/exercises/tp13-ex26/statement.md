Dans une matrice, un **point de selle** est une case qui est à la fois **la plus petite de sa ligne** et **la plus grande de sa colonne** (des égalités sont permises).

Écrivez la fonction :

```c
int point_de_selle(int m[][NB_COL_MAX], int nl, int nc, int *ligne, int *colonne);
```

Elle cherche un point de selle dans les `nl` premières lignes et `nc` premières colonnes de `m`, en parcourant **ligne par ligne, de gauche à droite**. Elle écrit la position du **premier** trouvé et retourne 1. S'il n'y en a aucun, elle retourne 0 sans rien écrire.

Exemple : dans `{ {3, 7, 8}, {9, 11, 13}, {15, 16, 17} }`, la case `[2][0]` (15) est la plus petite de la ligne 2 et la plus grande de la colonne 0.

Découpez : une fonction qui dit si une case est la plus petite de sa ligne, une autre si elle est la plus grande de sa colonne.
