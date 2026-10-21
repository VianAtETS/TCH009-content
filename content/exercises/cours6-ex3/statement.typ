Écrivez les *deux fonctions* suivantes, calculant chacune une forme d'énergie mécanique :

#table(
  columns: 2,
  [Énergie], [Formule],
  [Potentielle (gravitationnelle) $E_p$ (J)], [$E_p = m times g times h$],
  [Cinétique $E_c$ (J)], [$E_c = 1/2 times m times v^2$],
)

*Prototypes imposés :*

```c
double energie_potentielle(double masse, double hauteur);
double energie_cinetique(double masse, double vitesse);
```

où $m$ est la masse (en kg), $h$ la hauteur (en m), $v$ la vitesse (en m/s), et
$g = 9.81 thin "m/s"^2$ l'accélération gravitationnelle.

- *$g = 9.81$ doit être une constante à l'intérieur de `energie_potentielle`, PAS un paramètre.*
  Cette fonction ne reçoit que la masse et la hauteur.
- Écrivez *uniquement les deux fonctions* (pas de `main`, pas d'affichage). Les tests appellent vos fonctions et affichent le résultat avec `%.2f`.

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`printf("%.2f\n", energie_potentielle(10.0, 5.0));`], [`490.50`],
  [`printf("%.2f\n", energie_potentielle(2.0, 0.0));`], [`0.00`],
  [`printf("%.2f\n", energie_potentielle(1.0, 1.0));`], [`9.81`],
  [`printf("%.2f\n", energie_cinetique(10.0, 3.0));`], [`45.00`],
  [`printf("%.2f\n", energie_cinetique(2.0, 0.0));`], [`0.00`],
)
