Écrivez la fonction :

```c
long factorielle(int n);
```

Elle retourne la factorielle de $n$ :

$ n! = 1 times 2 times 3 times dots times n, quad "et" quad 0! = 1 $

Le type de retour est `long` et non `int` : $13!$ dépasse déjà la capacité d'un `int` de 32 bits.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
