On note $S_10$ la somme des chiffres d'un entier écrit en base 10, et $S_4$ la somme de ses chiffres écrit en base 4.

Par exemple, $(22)_10 = (112)_4$ : pour 22, $S_10 = 2 + 2 = 4$ et $S_4 = 1 + 1 + 2 = 4$. Les deux sommes sont égales : on dit que 22 est un **jumeau**.

Écrivez un programme qui lit un entier `N` (1 ≤ N ≤ 1 000 000) et affiche, dans cet ordre :

1. combien d'entiers de 1 à `N` sont des jumeaux ;
2. le plus grand jumeau inférieur ou égal à `N`.

Écrivez une fonction `int somme_chiffres(int n, int base)` et servez-vous-en pour les deux bases. Le calcul doit rester rapide pour `N = 1 000 000`.
