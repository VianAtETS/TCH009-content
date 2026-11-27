Écrivez la fonction :

```c
int racines(double a, double b, double c, double *x1, double *x2);
```

Elle résout $a * x^2 + b * x + c = 0$ et retourne le **nombre de solutions réelles**, en les écrivant dans `*x1` et `*x2` :

| cas | retourne | écrit |
|---|---|---|
| deux solutions | 2 | `*x1 < *x2`, **quel que soit le signe de `a`** |
| une solution (double, ou équation du premier degré) | 1 | la même valeur dans `*x1` et `*x2` |
| aucune solution | 0 | rien |
| une infinité (`0 = 0`) | -1 | rien |

Quand `a` vaut 0, l'équation n'est plus du second degré : ne divisez pas par $2 * a$. `sqrt` est dans `<math.h>`.
