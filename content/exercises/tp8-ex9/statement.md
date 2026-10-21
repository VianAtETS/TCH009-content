Un randonneur enregistre l'altitude donnée par son GPS à intervalles réguliers. On cherche sa plus
longue **montée** : la plus longue suite de relevés **consécutifs** où l'altitude ne diminue jamais
(deux relevés égaux qui se suivent ne cassent pas la montée).

Écrivez la fonction C `plus_longue_montee` qui reçoit un tableau d'entiers et sa taille, et
retourne le **nombre de relevés** de la plus longue montée.

**Prototype imposé :**

```c
int plus_longue_montee(int altitudes[], int taille);
```

- Un relevé seul forme une montée de longueur 1 ; un tableau vide (taille 0) donne 0.
- Ne lisez jamais en dehors du tableau : les tests le détectent.

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests déclarent un
tableau, appellent votre fonction et affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `int a[] = {1, 2, 2, 3, 1, 4}; printf("%d\n", plus_longue_montee(a, 6));` | `4` |
| `int a[] = {5, 4, 3}; printf("%d\n", plus_longue_montee(a, 3));` | `1` |
| `int a[] = {3, 1, 2, 3, 4}; printf("%d\n", plus_longue_montee(a, 5));` | `4` |
