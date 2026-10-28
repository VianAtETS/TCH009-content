`2520` est le plus petit nombre divisible par tous les entiers de 1 à 10 : c'est leur **plus petit
commun multiple** (PPCM). On veut le calculer de 1 à `n`.

Écrivez *deux* fonctions C.

**Prototypes imposés :**

```c
int pgcd(int a, int b);
int ppcm_1_a(int n);
```

- `pgcd` retourne le plus grand commun diviseur de `a` et `b` (tous deux strictement positifs).
  Utilisez l'algorithme d'Euclide : tant que `b` n'est pas nul, on remplace `(a, b)` par
  `(b, a % b)` ; le PGCD est alors `a`.
- `ppcm_1_a` retourne le plus petit nombre divisible par tous les entiers de 1 à `n`, avec
  `1 <= n <= 20`. Elle doit *appeler* `pgcd` : le PPCM de deux nombres vaut leur produit divisé
  par leur PGCD, et on l'étend de 1 jusqu'à `n` en ajoutant un nombre à la fois.

**Attention :** le résultat pour `n = 20` tient dans un `int`, mais un calcul intermédiaire mal
ordonné le dépasse. Choisissez l'ordre de vos opérations.

Écrivez **uniquement les fonctions** (pas de `main`, pas d'affichage). Les tests affichent le
résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", pgcd(12, 18));` | `6` |
| `printf("%d\n", pgcd(7, 13));` | `1` |
| `printf("%d\n", ppcm_1_a(6));` | `60` |
| `printf("%d\n", ppcm_1_a(10));` | `2520` |

*Inspiré du problème 5 du [Projet Euler](https://projecteuler.net/problem=5), licence
[CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/).*
