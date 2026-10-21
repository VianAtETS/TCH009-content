Écrivez les **deux** fonctions suivantes :

```c
int maximum2(int a, int b);
int maximum3(int a, int b, int c);
```

- `maximum2` retourne la plus grande des deux valeurs.
- `maximum3` retourne la plus grande des trois valeurs. Elle doit **appeler** `maximum2` (une
  seule ligne suffit), plutôt que de comparer elle-même les trois valeurs.

Écrivez **uniquement les fonctions** (pas de `main`, pas d'affichage). Les tests appellent vos
fonctions et affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", maximum2(4, 9));` | `9` |
| `printf("%d\n", maximum3(4, 9, 2));` | `9` |
| `printf("%d\n", maximum3(-5, -1, -3));` | `-1` |
