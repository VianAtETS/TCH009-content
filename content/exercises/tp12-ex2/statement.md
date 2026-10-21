Écrivez la fonction :

```c
int str_copie(char *destination, char *source, int taille_max);
```

Elle copie `source` dans `destination`. `taille_max` est la taille **totale** de `destination`, `'\0'` compris.

- Elle retourne une valeur vraie si la copie a tenu dans `destination`.
- Elle retourne une valeur fausse en cas de dépassement, et n'écrit alors **rien** au-delà de `taille_max` caractères.

Il est **interdit** d'utiliser la fonction équivalente de `string.h` (`strcpy`) : tout l'objet de l'exercice est de l'écrire vous-même.

Déclarez le prototype dans `strutils.h` et écrivez la fonction dans `strutils.c`.
