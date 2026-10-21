Écrivez la fonction C `force_gravite` qui reçoit la masse d'un objet (en kilogrammes) et retourne la force de gravité (le poids) qui s'exerce sur lui, en newtons.

*Prototype imposé :*

```c
double force_gravite(double masse);
```

La force de gravité vaut $F = "masse" times g$, avec $g = 9.81 thin "m/s"^2$.

- Écrivez *uniquement la fonction* (pas de `main`, pas d'affichage). Les tests appellent votre fonction et affichent le résultat avec `%.2f`.

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`printf("%.2f\n", force_gravite(10.0));`], [`98.10`],
  [`printf("%.2f\n", force_gravite(1.0));`], [`9.81`],
  [`printf("%.2f\n", force_gravite(75.5));`], [`740.66`],
  [`printf("%.2f\n", force_gravite(0.0));`], [`0.00`],
  [`printf("%.2f\n", force_gravite(2.5));`], [`24.53`],
)
