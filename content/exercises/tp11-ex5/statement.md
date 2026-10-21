Écrivez la fonction :

```c
int sont_egales(double mat1[][TAILLE_MAX], double mat2[][TAILLE_MAX],
                int nb_lignes, int nb_colonnes);
```

Elle retourne une valeur vraie si les deux matrices sont égales case par case, et une valeur fausse sinon. Les deux matrices ont `nb_lignes` lignes et `nb_colonnes` colonnes.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
