Écrivez la fonction :

```c
void retirer_ligne_colonne(int m[][NB_COL_MAX], int *nl, int *nc, int ligne, int colonne);
```

La matrice utile occupe `*nl` lignes et `*nc` colonnes. La fonction retire la ligne `ligne` et la colonne `colonne` :

- les lignes qui suivent remontent d'un cran, les colonnes qui suivent reculent d'un cran ;
- la **dernière ligne** et la **dernière colonne** de l'ancienne matrice sont remises à 0 ;
- `*nl` et `*nc` diminuent de 1.

Si `ligne` ou `colonne` est hors de la matrice, rien ne change.

```
 1  2  3  4                       1  3  4  0
 5  6  7  8    ligne 1,           9 11 12  0
 9 10 11 12    colonne 1    →     0  0  0  0
```

Découpez le travail : d'abord remonter les lignes, ensuite reculer les colonnes, enfin mettre les zéros. Faire les deux décalages dans la même boucle est le chemin le plus court vers une erreur d'indice.
