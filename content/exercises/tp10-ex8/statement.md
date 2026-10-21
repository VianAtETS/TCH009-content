Écrivez la fonction :

```c
int stats_tableau(int tableau[], int nb_elts, int *minimum, int *maximum, double *moyenne);
```

Une fonction ne retourne qu'une valeur ; celle-ci en fournit **trois** à l'appelant, par
l'intermédiaire des pointeurs : le minimum, le maximum et la moyenne des `nb_elts` premières
cases.

Elle retourne une valeur vraie si le calcul a eu lieu. Si `nb_elts` est nul ou négatif, elle
retourne une valeur fausse et ne modifie aucune des trois variables de l'appelant.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
