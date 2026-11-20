Écrivez la fonction :

```c
int str_concatener(char *str1, char *str2, int taille_max);
```

Elle ajoute `str2` à la fin de `str1` ; le résultat est dans `str1`. `taille_max` est la taille **totale** de `str1`, `'\0'` compris.

- Elle retourne une valeur vraie si le résultat a tenu dans `str1`.
- Elle retourne une valeur fausse en cas de dépassement, et n'écrit alors **rien** au-delà de `taille_max` caractères.

Vous pouvez vous aider d'une fonction qui calcule la longueur d'une chaîne, comme `str_taille` (à écrire aussi dans ce module si vous l'utilisez : chaque exercice est compilé seul).

Il est **interdit** d'utiliser la fonction équivalente de `string.h` (`strcat`) : tout l'objet de l'exercice est de l'écrire vous-même.

Le prototype est déjà déclaré dans `strutils.h` : écrivez la fonction dans `strutils.c`.
