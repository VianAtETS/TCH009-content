Écrivez la fonction :

```c
void trier_trois(int *a, int *b, int *c);
```

Elle réordonne les valeurs des trois variables de l'appelant pour qu'après l'appel,
`*a <= *b <= *c`. Par exemple, si `x`, `y` et `z` valent 7, 2 et 5, alors après
`trier_trois(&x, &y, &z)` ils valent 2, 5 et 7.

Une piste : trois échanges conditionnels suffisent, et vous pouvez vous aider d'une fonction
`static` qui échange deux entiers.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
