Une image en niveaux de gris est un tableau carré `n × n` d'entiers. Écrivez la fonction :

```c
void pivoter_horaire(int m[][NB_COL_MAX], int n);
```

Elle fait pivoter l'image d'un quart de tour **dans le sens horaire**, **sur place** : sans déclarer de second tableau 2D.

```
1 2 3        7 4 1
4 5 6   →    8 5 2
7 8 9        9 6 3
```

Piste : un quart de tour horaire, c'est une **transposition** (échanger `m[i][j]` et `m[j][i]`) suivie d'un **retournement de chaque ligne**. Attention à ne pas échanger deux fois la même paire.
