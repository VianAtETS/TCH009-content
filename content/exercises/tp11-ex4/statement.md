Écrivez la fonction :

```c
void additionner_matrices(double mat1[][TAILLE_MAX], double mat2[][TAILLE_MAX],
                          double resultat[][TAILLE_MAX], int nb_lignes, int nb_colonnes);
```

Elle place dans `resultat` la somme case par case de `mat1` et `mat2`. Les deux matrices ont les mêmes dimensions : `nb_lignes` lignes et `nb_colonnes` colonnes.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
