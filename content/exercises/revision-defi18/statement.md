Une série de mesures d'altitude est rangée dans un tableau. Une **montée** est une suite de cases **consécutives** dont chaque valeur est **strictement** plus grande que la précédente. Une case seule est une montée de longueur 1.

Écrivez la fonction :

```c
int plus_longue_montee(const int t[], int n, int *debut);
```

Elle retourne la longueur de la plus longue montée et écrit dans `*debut` l'indice de sa première case. En cas d'égalité, elle garde **la première**. Si `n` vaut 0, elle retourne 0 sans rien écrire.

Exemple : `{ 5, 1, 3, 4, 4, 2, 6, 8, 9, 0 }` → longueur 4 (`2, 6, 8, 9`), `*debut = 5`.

Un seul parcours suffit.
