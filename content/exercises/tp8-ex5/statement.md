Vous participez à un petit projet en C sur les **nombres premiers** (un entier ≥ 2 qui n'est
divisible que par 1 et par lui-même). Le projet doit, entre autres :

- faire des calculs (tester si un nombre est premier, trouver le suivant, compter les premiers
  d'un intervalle, décomposer un nombre en facteurs…) ;
- afficher des résultats (la liste des premiers jusqu'à N, un menu…) ;
- vérifier automatiquement que les fonctions de calcul sont correctes.

## Partie 1 : sur papier (5 minutes, sans regarder la suite)

Décrivez en 100 à 150 mots comment vous organiseriez ce projet : les fichiers, le rôle de
chacun, quelques fonctions par module (nom et rôle, sans le code) et ce qui va dans le `.h`
plutôt que dans le `.c`. Puis vérifiez votre réponse avec cette grille :

- au moins un module de **calcul** séparé de l'**affichage** (les calculs n'affichent rien) ;
- un fichier `main.c` qui ne contient que le programme principal (le menu) ;
- un fichier de **tests** qui inclut l'en-tête du module de calcul ;
- le `.h` contient la **garde d'inclusion** et les **prototypes** des fonctions offertes ;
- le `.c` contient les **définitions**, plus les fonctions internes déclarées `static` ;
- chaque choix est **justifié** en une phrase.

## Partie 2 : écrire le module de calcul

Écrivez le module `premiers` : l'en-tête `premiers.h` et l'implémentation `premiers.c`.

**`premiers.h`** doit :

- être protégé contre les inclusions multiples avec le symbole **`PREMIERS_H`** (`#ifndef`,
  `#define`, `#endif`) ;
- déclarer exactement ces trois fonctions, et rien d'autre :

```c
int est_premier(int n);
int premier_suivant(int n);
int compter_premiers(int a, int b);
```

**`premiers.c`** doit inclure `"premiers.h"` et définir :

- `est_premier` : retourne **1** si `n` est premier, **0** sinon (0, 1 et les négatifs ne sont
  pas premiers) ;
- `premier_suivant` : retourne le plus petit nombre premier **strictement plus grand** que `n` ;
- `compter_premiers` : retourne le nombre de premiers dans l'intervalle `[a, b]`, bornes
  incluses, et **0** si `a > b`.

Les deux dernières doivent réutiliser `est_premier`. Si vous écrivez une fonction d'aide, déclarez-la
`static` dans le `.c` : elle ne fait pas partie de ce que le module offre.

Les tests incluent votre `premiers.h` **deux fois** de suite : sans garde d'inclusion correcte, ils
ne compilent pas.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", est_premier(97));` | `1` |
| `printf("%d\n", est_premier(91));` | `0` |
| `printf("%d\n", premier_suivant(13));` | `17` |
| `printf("%d\n", compter_premiers(10, 30));` | `6` |
| `printf("%d\n", compter_premiers(30, 10));` | `0` |
