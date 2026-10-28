La somme des nombres premiers plus petits que 10 vaut `2 + 3 + 5 + 7 = 17`. On veut la même
somme sous une borne qui peut atteindre **deux millions**.

Écrivez la fonction C `somme_premiers` qui retourne la somme des nombres premiers **strictement
plus petits** que `n`, avec `0 <= n <= 2 000 000`.

**Prototype imposé :**

```c
long long somme_premiers(int n);
```

Tester chaque nombre un par un est lent. Utilisez plutôt le **crible d'Ératosthène** :

1. un tableau marque chaque entier de 0 à `n - 1` ; au départ, aucun n'est marqué ;
2. on parcourt les entiers à partir de 2 : un entier **non marqué** est premier. On l'ajoute à la
   somme, puis on marque tous ses multiples (à partir de son carré) comme composés.

À vous de régler trois détails :

- la taille du tableau est une **constante** (`#define`) qui couvre le plus grand `n` permis ;
- un tableau aussi gros ne tient pas sur la pile : déclarez-le `static` dans la fonction, ou en
  dehors de toute fonction. Il garde alors ses valeurs **d'un appel à l'autre**. Les tests
  appellent la fonction plusieurs fois, avec des `n` différents : assurez-vous que ce qui reste
  d'un appel précédent ne fausse pas le suivant ;
- la somme dépasse la capacité d'un `int`.

Écrivez **uniquement la fonction** (et la constante ; pas de `main`, pas d'affichage). Les tests
affichent le résultat avec `printf("%lld\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%lld\n", somme_premiers(10));` | `17` |
| `printf("%lld\n", somme_premiers(3));` | `2` |
| `printf("%lld\n", somme_premiers(2));` | `0` |
| `printf("%lld\n", somme_premiers(100));` | `1060` |

*Inspiré du problème 10 du [Projet Euler](https://projecteuler.net/problem=10), licence
[CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/).*
