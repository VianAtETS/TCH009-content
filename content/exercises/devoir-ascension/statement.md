Ce devoir d'équipe construit *Matrac*, un analyseur de traces GPS. Une trace est la suite des
points enregistrés par un GPS pendant un parcours ; leurs altitudes, en mètres, sont rangées dans
le tableau `tab_altitudes`. Deux points consécutifs forment un **segment**.

Écrivez la fonction :

```c
double ascension(double tab_altitudes[], int taille);
```

Elle retourne l'ascension totale de la trace, en mètres : la somme des gains d'altitude de
chaque segment. Les segments en descente (perte d'altitude) sont ignorés.

- Si `taille` est nulle ou négative, la fonction retourne 0.
- Déclarez le prototype dans `matrac_lib.h` et écrivez la fonction dans `matrac_lib.c`.

**Par exemple :** pour les altitudes `{100, 150, 120, 200}`, la trace monte de 50 m, descend de
30 m puis monte de 80 m : l'ascension vaut 130 m.
