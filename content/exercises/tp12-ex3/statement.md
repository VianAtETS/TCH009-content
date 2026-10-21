Écrivez la fonction :

```c
int str_comparer(char *str1, char *str2);
```

Elle retourne :

- **0** si les deux chaînes sont identiques ;
- une valeur **positive** si `str1` vient **après** `str2` ;
- une valeur **négative** si `str1` vient **avant** `str2`.

Seul le **signe** du résultat compte, pas sa valeur exacte. L'ordre est celui des codes ASCII.

Il est **interdit** d'utiliser la fonction équivalente de `string.h` (`strcmp`) : tout l'objet de l'exercice est de l'écrire vous-même.

Déclarez le prototype dans `strutils.h` et écrivez la fonction dans `strutils.c`.
