Ce devoir d'équipe construit _Matrac_, un analyseur de traces GPS. Chaque point d'une trace est
décrit par sa latitude et sa longitude (en degrés) et son altitude (en mètres). Avant de mesurer
toute une trace, il faut savoir mesurer la distance entre *deux* points.

Écrivez la fonction :

```c
double distance_entre_2_points(double latitude1, double longitude1,
                               double latitude2, double longitude2,
                               double altidute1, double altidute2);
```

Elle retourne, en *kilomètres*, la distance entre le point 1 et le point 2.

*Attention à l'ordre des paramètres*, imposé par `matrac_lib.h` : les deux latitudes et
longitudes d'abord, les deux altitudes *à la fin*.

== Le calcul

Pour deux points $A$ et $B$ de latitudes $phi_A, phi_B$ et de longitudes $lambda_A, lambda_B$,
la trigonométrie sphérique donne la distance au sol, avec $R$ le rayon de la Terre :

$ a = sin^2((phi_A - phi_B) / 2) + cos(phi_A) dot cos(phi_B) dot sin^2((lambda_A - lambda_B) / 2) $

$ d = R dot 2 dot arcsin(sqrt(a)) $

On ajoute ensuite l'écart d'altitude $h_B - h_A$ par le théorème de Pythagore :

$ d_"segment" = sqrt(d^2 + (h_B - h_A)^2) $

== Unités et constantes

- Les angles doivent être en *radians* dans `sin`, `cos` et `asin` : convertissez les degrés
  avec `convertir_en_radian` (écrivez-la dans le même fichier).
- `PI` (3.14159) et `RAYON_TERRE` (6366 km) sont définies dans `matrac_lib.h` : utilisez-les,
  pas `M_PI`.
- $d$ est en kilomètres mais les altitudes sont en *mètres* : divisez l'écart d'altitude par
  1000 avant de l'ajouter dans le théorème de Pythagore.

Déclarez le prototype dans `matrac_lib.h` et écrivez la fonction dans `matrac_lib.c`.
`distance_totale` pourra ensuite l'appeler pour chaque segment de la trace.

*Par exemple :*

#table(columns: 2,
  [Points], [Distance],
  [(45°, -73,5°, 200 m) et (46°, -73,5°, 200 m)], [111,1 km],
  [(45°, -73,5°, 100 m) et (45°, -73,5°, 600 m)], [0,5 km],
)
