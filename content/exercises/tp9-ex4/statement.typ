Écrivez *deux* fonctions C sur les *nombres d'Armstrong*.

Un nombre est un nombre d'Armstrong si la somme de ses chiffres, chacun élevé à la puissance du *nombre de chiffres*, redonne le nombre lui-même :

- `153` a 3 chiffres : $1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153$ $arrow.r$ oui ;
- `9474` a 4 chiffres : $9^4 + 4^4 + 7^4 + 4^4 = 6561 + 256 + 2401 + 256 = 9474$ $arrow.r$ oui ;
- `154` : $1^3 + 5^3 + 4^3 = 190$ $arrow.r$ non ;
- tout nombre d'un seul chiffre, *y compris `0`*, en est un.

*Prototypes imposés :*

```c
int est_armstrong(int n);
int prochain_armstrong(int n);
```

- `est_armstrong` retourne *1* si `n` est un nombre d'Armstrong, *0* sinon. Un nombre négatif *n'est pas* un nombre d'Armstrong.
- `prochain_armstrong` retourne le plus petit nombre d'Armstrong *strictement plus grand* que `n`.
  Elle doit *appeler* `est_armstrong` plutôt que de refaire le calcul.

`n` a au plus 8 chiffres et la réponse de `prochain_armstrong` est inférieure à 100 000. Calculez les puissances avec une boucle, pas avec `pow` (qui travaille en `double`).

Écrivez *uniquement les fonctions* (pas de `main`, pas d'affichage). Les tests appellent vos fonctions et affichent le résultat avec `printf("%d\n", ...)`.

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`printf("%d\n", est_armstrong(153));`], [`1`],
  [`printf("%d\n", est_armstrong(154));`], [`0`],
  [`printf("%d\n", est_armstrong(0));`], [`1`],
  [`printf("%d\n", est_armstrong(88593477));`], [`1`],
  [`printf("%d\n", est_armstrong(-153));`], [`0`],
  [`printf("%d\n", prochain_armstrong(9));`], [`153`],
  [`printf("%d\n", prochain_armstrong(371));`], [`407`],
)
