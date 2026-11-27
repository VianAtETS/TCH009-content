Écrivez la fonction :

```c
int parcours_spirale(int m[][NB_COL_MAX], int nl, int nc, int sortie[]);
```

Elle recopie dans `sortie` les cases de la matrice `nl × nc` dans l'ordre d'une **spirale horaire** partant du coin supérieur gauche, et retourne le nombre de cases recopiées.

```
 1  2  3  4
 5  6  7  8     →   1 2 3 4 8 12 11 10 9 5 6 7
 9 10 11 12
```

Gardez quatre bornes (haut, bas, gauche, droite) et resserrez-les après chaque côté parcouru. Les matrices d'une seule ligne ou d'une seule colonne sont les pièges classiques : aucune case ne doit sortir deux fois.
