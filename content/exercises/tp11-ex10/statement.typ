Écrivez la fonction :

```c
void produit_matrices(double a[][TAILLE_MAX], double b[][TAILLE_MAX],
                      double resultat[][TAILLE_MAX], int n, int m, int p);
```

La matrice `a` a $n$ lignes et $m$ colonnes, la matrice `b` a $m$ lignes et $p$ colonnes. Leur
produit est une matrice de $n$ lignes et $p$ colonnes, dont chaque case est la somme des produits
d'une ligne de `a` par une colonne de `b` :

$ "resultat"_(i j) = sum_(k=0)^(m-1) a_(i k) times b_(k j) $

Par exemple :

$ mat(1, 2, 3; 4, 5, 6) times mat(7, 8; 9, 10; 11, 12) = mat(58, 64; 139, 154) $

La fonction remplit les $n$ premières lignes et $p$ premières colonnes de `resultat`. On suppose
que `resultat` est une matrice différente de `a` et de `b`.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de
colonnes dans le prototype. Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans
`fonctions.c`.
