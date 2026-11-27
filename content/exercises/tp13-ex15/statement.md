Écrivez la fonction :

```c
void separer_signes(int m[][NB_COL], int nl, int positifs[][NB_COL], int negatifs[][NB_COL], int *nb_positifs, int *nb_negatifs);
```

`m`, `positifs` et `negatifs` ont tous `nl` lignes et `NB_COL` (3) colonnes. La fonction parcourt `m` **ligne par ligne, de gauche à droite**, et range :

- chaque valeur **strictement positive** dans `positifs`, **à la suite** des précédentes, en remplissant ligne par ligne ;
- chaque valeur **strictement négative** dans `negatifs`, de la même façon ;
- les zéros nulle part.

Les cases de `positifs` et de `negatifs` qui restent libres sont mises à 0. Les deux compteurs sont écrits dans `*nb_positifs` et `*nb_negatifs`.

```
m              positifs       negatifs
 4 -1  0        4  7  2       -1 -3 -8
 7 -3  2        5  0  0        0  0  0
-8  5  0        0  0  0        0  0  0
```

Piste : un compteur par tableau de destination suffit. La case où écrire la `k`-ième valeur est `[k / NB_COL][k % NB_COL]`.
