Écrivez la fonction :

```c
void calculer_transposee(double mat[][TAILLE_MAX], double transposee[][TAILLE_MAX],
                         int nb_lignes, int nb_colonnes);
```

La transposée échange les lignes et les colonnes : la case `[i][j]` de la matrice devient la case `[j][i]` de la transposée.

`nb_lignes` et `nb_colonnes` décrivent la matrice **d'origine** : la transposée a donc `nb_colonnes` lignes et `nb_lignes` colonnes.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de colonnes dans le prototype. Sans elle, le fichier de test ne compile pas.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
