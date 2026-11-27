Une caméra thermique fournit une matrice `nl × nc` de températures entières. On cherche la **zone carrée `k × k`** la plus chaude, c'est-à-dire celle dont la somme des cases est la plus grande.

Écrivez la fonction :

```c
int point_chaud(int m[][NB_COL_MAX], int nl, int nc, int k, int *ligne, int *colonne, int *somme);
```

Elle écrit la position du **coin supérieur gauche** de la meilleure zone et sa somme, puis retourne 1. En cas d'égalité, elle garde la première zone rencontrée en parcourant les coins ligne par ligne, de gauche à droite. Si aucune zone `k × k` ne tient dans la matrice (ou si `k ≤ 0`), elle retourne 0 sans rien écrire.

Les températures peuvent être négatives : la meilleure somme aussi.
