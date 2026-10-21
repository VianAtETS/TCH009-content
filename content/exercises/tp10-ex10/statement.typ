Un point du plan peut se repérer par ses coordonnées cartésiennes $(x, y)$, ou par ses
coordonnées *polaires* $(r, theta)$ : sa distance à l'origine et l'angle qu'il fait avec l'axe des
$x$, en radians.

$ r = sqrt(x^2 + y^2) $

Pour l'angle, utilisez la fonction `atan2(y, x)` de `math.h` : elle retourne directement un angle
entre $-pi$ et $pi$, en tenant compte du quadrant (attention à l'ordre de ses paramètres).

Écrivez la fonction :

```c
void vers_polaire(double x, double y, double *r, double *theta);
```

Elle fournit à l'appelant $r$ et $theta$ par l'intermédiaire des deux pointeurs. Par exemple, le
point $(3, 4)$ donne $r = 5$ et $theta approx 0.9273$, et le point $(0, 2)$ donne $r = 2$ et
$theta = pi / 2$.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
