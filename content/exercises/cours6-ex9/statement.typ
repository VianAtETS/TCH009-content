Écrivez les *deux* fonctions suivantes :

```c
double distance(double x1, double y1, double x2, double y2);
double perimetre_triangle(double xa, double ya, double xb, double yb, double xc, double yc);
```

- `distance` retourne la distance entre les points $(x_1, y_1)$ et $(x_2, y_2)$ :
  $ d = sqrt((x_2 - x_1)^2 + (y_2 - y_1)^2) $
- `perimetre_triangle` retourne le périmètre du triangle $A B C$ : la somme des longueurs de ses
  trois côtés. Elle doit *appeler* `distance` pour chaque côté.

`sqrt` est dans `math.h`. Écrivez *uniquement les fonctions* (pas de `main`, pas d'affichage).
Les tests affichent le résultat avec `%.2f`.

*Par exemple :*

#table(columns: 2,
  [Test], [Résultat],
  [`printf("%.2f\n", distance(0, 0, 3, 4));`], [`5.00`],
  [`printf("%.2f\n", perimetre_triangle(0, 0, 3, 0, 0, 4));`], [`12.00`],
)
