`t` contient `n` entiers **triés en ordre croissant**, avec des répétitions possibles. Écrivez la fonction :

```c
int bornes_valeur(const int t[], int n, int valeur, int *premier, int *dernier);
```

Elle retourne le nombre d'occurrences de `valeur`. Si elle est présente, la fonction écrit l'indice de sa première apparition dans `*premier` et celui de la dernière dans `*dernier` ; sinon, elle ne touche à rien.

Exemple : dans `{ 1, 3, 3, 3, 8, 9 }`, la valeur 3 donne 3 occurrences, `*premier = 1` et `*dernier = 3`.

**Défi :** un test appelle la fonction des milliers de fois sur un tableau d'un million de cases, dans un temps limité. Parcourir le tableau case par case sera trop lent : profitez du fait qu'il est trié et coupez la zone de recherche en deux à chaque étape (**recherche dichotomique**), une fois pour la première apparition, une fois pour la dernière.
