Un tableau 2D de 5 colonnes contient une ligne par étudiant : son matricule en colonne 0, puis quatre notes.

Écrivez deux fonctions :

```c
void echanger_lignes(int m[][NB_COL_MAX], int i, int j);
void trier_lignes(int m[][NB_COL_MAX], int nl, int colonne);
```

- `echanger_lignes` échange **toutes** les cases des lignes `i` et `j`.
- `trier_lignes` classe les `nl` lignes selon la colonne `colonne`, **de la plus grande valeur à la plus petite**. À valeur égale, la ligne au **plus petit matricule** passe d'abord. Elle doit utiliser `echanger_lignes`.

Utilisez un tri par sélection : pour chaque position `i`, cherchez parmi les lignes `i` à `nl − 1` celle qui doit venir en premier selon la règle ci-dessus, puis échangez-la avec la ligne `i`. Écrire une fonction `doit_passer_avant(m, a, b, colonne)` simplifie beaucoup la comparaison.

Quand `colonne` vaut 0, le classement se fait donc par matricule décroissant.
