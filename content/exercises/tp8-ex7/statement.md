Dans plusieurs sports jugés (plongeon, patinage…), on retire la meilleure et la pire note des
juges avant de faire la moyenne : un juge trop sévère ou trop généreux pèse ainsi moins lourd.

Écrivez la fonction C `moyenne_sans_extremes` qui reçoit un tableau de notes entières et sa
taille, et retourne la moyenne des notes **après avoir retiré une seule fois la plus petite et
une seule fois la plus grande**.

**Prototype imposé :**

```c
double moyenne_sans_extremes(int notes[], int taille);
```

- La taille vaut toujours **au moins 3**.
- Si la plus petite note apparaît plusieurs fois, on n'en retire **qu'une** (même chose pour la plus grande).
- Le tableau `notes` ne doit pas être modifié.

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests déclarent un
tableau, appellent votre fonction et affichent le résultat avec `printf("%.2f\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `int a[] = {2, 4, 6, 8, 10}; printf("%.2f\n", moyenne_sans_extremes(a, 5));` | `6.00` |
| `int a[] = {0, 1, 2, 10}; printf("%.2f\n", moyenne_sans_extremes(a, 4));` | `1.50` |
| `int a[] = {7, 7, 7}; printf("%.2f\n", moyenne_sans_extremes(a, 3));` | `7.00` |
