Écrivez la fonction :

```c
int indice_ligne_max(int tab[][TAILLE_MAX], int nb_lignes, int nb_colonnes);
```

Elle retourne l'indice de la ligne dont la **somme** des éléments est la plus grande. En cas
d'égalité, c'est le plus petit indice qui est retourné. Elle retourne -1 si `nb_lignes` est nul ou
négatif.

`TAILLE_MAX` vaut 100 et est définie dans `fonctions.h` : c'est elle qui fixe le nombre de
colonnes dans le prototype. Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans
`fonctions.c`.
