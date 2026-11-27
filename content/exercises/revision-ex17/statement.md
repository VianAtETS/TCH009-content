Écrivez deux fonctions dans `lecture.c`.

```c
int est_inverse(int a[][NB_COL_MAX], int nla, int nca, int b[][NB_COL_MAX], int nlb, int ncb);
```

Elle retourne 1 si, en lisant `b` **de sa dernière case à sa première** (ligne par ligne, de droite à gauche, de bas en haut), on retrouve exactement les valeurs de `a` lu normalement. Sinon, elle retourne 0. Les deux tableaux **n'ont pas forcément les mêmes dimensions** : seul compte leur nombre total de cases.

```
a (2 × 3)     b (3 × 2)
1 2 3         6 5
4 5 6         4 3       → 1
              2 1
```

Piste : numérotez les cases de 0 à `N − 1`. La case numéro `k` d'un tableau à `nc` colonnes est `[k / nc][k % nc]`.

```c
int une_seule_ligne_croissante(int m[][NB_COL_MAX], int nl, int nc);
```

Elle retourne 1 si **exactement une** ligne de `m` est **strictement** croissante, sinon 0 (aucune, ou plusieurs). Une ligne d'une seule case est croissante.
