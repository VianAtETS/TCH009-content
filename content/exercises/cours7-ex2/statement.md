Ce projet reprend le module `arithmetique` de l'exercice 1 (`est_divisible_par` et `est_pair`) et
l'agrandit.

1. Ajoutez au module `arithmetique` une fonction `int mult(int a, int b);` qui retourne le produit
   de ses deux paramètres.
2. Créez un module `geometrie` (`geometrie.h` et `geometrie.c`) contenant la fonction
   `int aire_rectangle(int longueur, int largeur);` qui retourne l'aire du rectangle. Elle doit
   **utiliser** `mult()` : `geometrie.c` inclut donc `arithmetique.h`.
3. Protégez `arithmetique.h` et `geometrie.h` contre l'inclusion multiple avec `#ifndef`,
   `#define` et `#endif`, et les symboles `ARITHMETIQUE_H` et `GEOMETRIE_H`.

Rappel des deux fonctions de l'exercice 1 : `est_divisible_par(a, b)` retourne 1 si `a` est
divisible par `b` (0 si `b` vaut 0), et `est_pair(n)` retourne 1 si `n` est pair. Chaque exercice
est compilé seul : recopiez-les ici.

Dans votre projet, modifiez `main` pour qu'il demande une longueur et une largeur et affiche
l'aire du rectangle. Ici, les tests incluent **deux fois** chacun de vos en-têtes : sans gardes
correctes, ils ne compilent pas.
