Ce devoir d'équipe construit *Matrac*, un analyseur de traces GPS. Pour afficher l'altitude
maximale atteinte pendant un parcours, il faut la plus grande valeur d'un tableau de réels.

Écrivez la fonction :

```c
int maximum_tableau(double tableau[], int taille, double* maximum);
```

Elle place la plus grande valeur des `taille` premières cases du tableau dans `*maximum`, et
retourne :

- **1** si le résultat est valide ;
- **0** si `taille` est nulle ou négative. Elle met alors `*maximum` à 0.

Déclarez le prototype dans `matrac_lib.h` et écrivez la fonction dans `matrac_lib.c`.

**Par exemple :** pour `{12.5, 48, 3, 47.9, 0}` et une taille de 5, la fonction retourne 1 et
`*maximum` vaut 48.
