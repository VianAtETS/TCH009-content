Un nombre **palindrome** se lit de la même façon dans les deux sens : `9009`, `121`, `7`. Le plus
grand palindrome qui est le produit de deux nombres de deux chiffres est `9009`, soit `91 * 99`.

Écrivez *deux* fonctions C.

**Prototypes imposés :**

```c
int est_palindrome(int n);
int plus_grand_palindrome(int min, int max);
```

- `est_palindrome` retourne **1** si `n` est un palindrome, **0** sinon. `0` et tout nombre d'un
  seul chiffre en sont ; un nombre négatif n'en est pas, ni un nombre qui finit par 0 (sauf 0).
- `plus_grand_palindrome` retourne le plus grand palindrome qui s'écrit `a * b`, avec `a` et `b`
  tous deux compris entre `min` et `max` (bornes incluses ; `a` et `b` peuvent être égaux), et
  **0** s'il n'y en a aucun. Elle doit *appeler* `est_palindrome`.

On garantit `1 <= min <= max <= 999`. Écrivez **uniquement les fonctions** (pas de `main`, pas
d'affichage). Les tests affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", est_palindrome(1221));` | `1` |
| `printf("%d\n", est_palindrome(1210));` | `0` |
| `printf("%d\n", plus_grand_palindrome(10, 99));` | `9009` |
| `printf("%d\n", plus_grand_palindrome(11, 11));` | `121` |
| `printf("%d\n", plus_grand_palindrome(5, 5));` | `0` |

Et pour deux nombres de trois chiffres ? Les tests le vérifient.

*Inspiré du problème 4 du [Projet Euler](https://projecteuler.net/problem=4), licence
[CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/).*
