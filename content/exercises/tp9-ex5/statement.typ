Vous participez à un petit projet en C sur les *nombres premiers* (un entier $n >= 2$ qui n'est divisible que par 1 et par lui-même). Le projet doit, entre autres :

- faire des calculs (tester si un nombre est premier, trouver le suivant, compter les premiers d'un intervalle, décomposer un nombre en facteurs…) ;
- afficher des résultats (la liste des premiers jusqu'à N, un menu…) ;
- vérifier automatiquement que les fonctions de calcul sont correctes.

Écrivez le module de calcul `premiers` : l'en-tête `premiers.h` et l'implémentation `premiers.c`.
Les calculs n'affichent rien : l'affichage et le menu appartiennent à d'autres fichiers.

*`premiers.h`* doit :

- être protégé contre les inclusions multiples avec le symbole *`PREMIERS_H`* (`#ifndef`, `#define`, `#endif`) ;
- déclarer exactement ces trois fonctions, et rien d'autre :

```c
int est_premier(int n);
int premier_suivant(int n);
int compter_premiers(int a, int b);
```

*`premiers.c`* doit inclure `"premiers.h"` et définir :

- `est_premier` : retourne *1* si `n` est premier, *0* sinon (0, 1 et les négatifs ne sont pas premiers) ;
- `premier_suivant` : retourne le plus petit nombre premier *strictement plus grand* que `n` ;
- `compter_premiers` : retourne le nombre de premiers dans l'intervalle $[a, b]$, bornes incluses, et *0* si $a > b$.

Les deux dernières doivent réutiliser `est_premier`. Si vous écrivez une fonction d'aide, déclarez-la `static` dans le `.c` : elle ne fait pas partie de ce que le module offre.

Les tests incluent votre `premiers.h` *deux fois* de suite : sans garde d'inclusion correcte, ils ne compilent pas.

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`printf("%d\n", est_premier(97));`], [`1`],
  [`printf("%d\n", est_premier(91));`], [`0`],
  [`printf("%d\n", premier_suivant(13));`], [`17`],
  [`printf("%d\n", compter_premiers(10, 30));`], [`6`],
  [`printf("%d\n", compter_premiers(30, 10));`], [`0`],
)
