Un lidar renvoie un nuage de `n` points. Chaque ligne du tableau `points` est un point, et ses colonnes 0, 1 et 2 sont ses coordonnées `x`, `y` et `z`.

Écrivez dans `nuage.c` :

```c
int point_le_plus_eloigne(double points[][3], int n, const double centre[], double *distance);
int tous_dans_la_boule(double points[][3], int n, const double centre[], double rayon);
```

- `point_le_plus_eloigne` retourne l'**indice** du point le plus éloigné de `centre` (un tableau de 3 coordonnées) et écrit sa distance dans `*distance`. En cas d'égalité, elle garde le premier. Si `n` vaut 0, elle retourne -1 sans rien écrire.
- `tous_dans_la_boule` retourne 1 si **tous** les points sont à une distance **inférieure ou égale** à `rayon` du centre, sinon 0. Elle doit s'appuyer sur la fonction précédente.

La distance entre deux points est $sqrt((x_1 - x_2)^2 + (y_1 - y_2)^2 + (z_1 - z_2)^2)$. Écrivez une fonction `distance_entre` pour ne pas répéter ce calcul. `sqrt` est dans `<math.h>`.
