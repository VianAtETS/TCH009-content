En C, `-17 / 5` vaut `-3` et `-17 % 5` vaut `-2` : le reste peut être négatif. En mathématiques, la division euclidienne impose un reste **toujours positif ou nul** et strictement plus petit que $abs(b)$ : $-17 = 5 * (-4) + 3$.

Écrivez la fonction :

```c
int division_euclidienne(int a, int b, int *quotient, int *reste);
```

- Si `b` vaut 0, elle retourne 0 sans rien écrire.
- Sinon, elle écrit $q$ et $r$ tels que $a = b * q + r$ et $0 <= r < abs(b)$, puis retourne 1.

Tous les signes sont possibles, pour `a` comme pour `b`. Vérifiez vos réponses avec $a = b * q + r$ avant de soumettre.
