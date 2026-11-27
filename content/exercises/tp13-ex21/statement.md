On note $S_10$ la somme des chiffres d'un entier écrit en base 10, et $S_b$ la somme de ses chiffres écrit en base $b$.

Par exemple, en base 4, $(22)_10 = (112)_4$ : pour 22, $S_10 = 2 + 2 = 4$ et $S_4 = 1 + 1 + 2 = 4$. Les deux sommes sont égales : on dit que 22 est un **jumeau en base 4**.

Écrivez un programme qui lit un entier `N` (1 ≤ N ≤ 1 000 000) puis une base `b` (2 ≤ b ≤ 16), et affiche, dans cet ordre :

1. combien d'entiers de 1 à `N` sont des jumeaux en base `b` ;
2. le plus grand d'entre eux (0 s'il n'y en a aucun).

Écrivez une fonction `int somme_chiffres(int n, int base)` et servez-vous-en pour les deux bases. En base 10, tout entier est son propre jumeau : votre programme doit le confirmer. Le calcul doit rester rapide pour `N = 1 000 000`.
