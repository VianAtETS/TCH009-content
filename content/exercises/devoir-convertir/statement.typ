Ce devoir d'équipe construit _Matrac_, un analyseur de traces GPS. Une *trace* est la suite des
points (latitude, longitude, altitude) qu'un GPS enregistre à intervalles réguliers pendant un
parcours. Chaque exercice du devoir écrit une fonction de la bibliothèque `matrac_lib` ; le
dernier les réunit dans le programme complet.

Les latitudes et longitudes sont données en *degrés*, mais les fonctions trigonométriques de
`math.h` (`sin`, `cos`, `asin`…) travaillent en *radians*. D'où la première fonction :

```c
double convertir_en_radian(double angle);
```

Elle reçoit un angle en degrés et retourne sa valeur en radians :

$ "radians" = "degrés" times pi / 180 $

- Utilisez la constante `PI` de `matrac_lib.h` (qui vaut `3.14159`), pas `M_PI` : les résultats
  attendus sont calculés avec `PI`.
- Déclarez le prototype dans `matrac_lib.h` et écrivez la fonction dans `matrac_lib.c`.

*Par exemple :*

#table(columns: 2,
  [Appel], [Résultat],
  [`convertir_en_radian(180)`], [3,14],
  [`convertir_en_radian(90)`], [1,57],
  [`convertir_en_radian(0)`], [0,00],
  [`convertir_en_radian(-45)`], [-0,79],
)
