Écrivez la fonction :

```c
int est_symetrique(int mat[][TAILLE_MAX], int taille);
```

Elle retourne une valeur vraie si la matrice carrée de `taille` lignes et colonnes est
**symétrique**, c'est-à-dire si `mat[i][j]` vaut `mat[j][i]` pour toutes les cases ; une valeur
fausse sinon. Une matrice de taille 1 est toujours symétrique.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de
colonnes dans le prototype. Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans
`fonctions.c`.
