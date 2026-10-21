Écrivez la fonction :

```c
int distance_minimale(int points[][2], int nb_points);
```

Chaque point est une ligne du tableau : `points[i][0]` est son abscisse $x$, `points[i][1]` son ordonnée $y$. La fonction retourne la plus petite distance euclidienne entre deux points du tableau (deux lignes différentes, qui peuvent avoir les mêmes coordonnées) :

$ d = sqrt((x_1 - x_2)^2 + (y_1 - y_2)^2) $

La fonction retourne un `int` : convertissez la distance en entier. Les tests sont construits pour que la distance minimale soit toujours un entier exact, si bien qu'arrondir ou tronquer donne le même résultat.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
