Un capteur enregistre des mesures entières. On veut savoir combien d'entre elles tombent dans
une plage de tolérance.

Écrivez la fonction C `compter_dans_plage` qui reçoit un tableau d'entiers, sa taille et les deux
bornes `a` et `b` d'une plage, et retourne le nombre d'éléments compris dans cette plage,
**bornes incluses**.

**Prototype imposé :**

```c
int compter_dans_plage(int tableau[], int taille, int a, int b);
```

- Les bornes peuvent arriver **dans n'importe quel ordre** : `a` n'est pas forcément plus petit que `b`.
- La taille peut valoir 0.

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests déclarent un
tableau, appellent votre fonction et affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `int a[] = {3, -1, 7, 10, 5, 5}; printf("%d\n", compter_dans_plage(a, 6, 3, 7));` | `4` |
| `int a[] = {3, -1, 7, 10, 5, 5}; printf("%d\n", compter_dans_plage(a, 6, 7, 3));` | `4` |
| `int a[] = {1, 2, 3}; printf("%d\n", compter_dans_plage(a, 3, 8, 9));` | `0` |
