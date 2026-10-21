Écrivez la fonction :

```c
double arc_tan(double x);
```

Elle calcule l'arc tangente de $x$ (avec $x$ dans $[-1, 1]$) par la série de Taylor, *en sommant exactement 100 termes* :

$ arctan(x) = x - x^3 / 3 + x^5 / 5 - x^7 / 7 + dots + (-1)^(n-1) x^(2n-1) / (2n-1) $

Le test vérifie la somme arrêtée au 100#super[e] terme, pas la valeur exacte de l'arc tangente : en $x = 1$, la différence entre les deux est visible.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
