Un nombre est **parfait** si la somme de ses diviseurs stricts (tous ses diviseurs sauf lui-même) vaut le nombre lui-même : 6 = 1 + 2 + 3. Le nombre 1 n'a aucun diviseur strict (la somme vaut 0) : il n'est donc **pas** parfait.

Écrivez la fonction :

```c
int nombres_parfaits(int n, int resultats[]);
```

Elle place dans `resultats` tous les nombres parfaits inférieurs ou égaux à `n`, dans l'ordre croissant, et retourne combien elle en a trouvé.

Par exemple, `nombres_parfaits(500, r)` retourne 3 et place 6, 28 et 496 dans `r`.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
