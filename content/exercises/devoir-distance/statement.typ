Ce devoir d'équipe construit _Matrac_, un analyseur de traces GPS. Une trace est rangée dans
trois tableaux de même taille : `tab_latitudes[i]`, `tab_longitudes[i]` (en degrés) et
`tab_altitudes[i]` (en mètres) décrivent le point `i`. Deux points consécutifs forment un
*segment*.

Écrivez la fonction :

```c
double distance_totale(double tab_latitudes[], double tab_longitudes[],
                       double tab_altitudes[], int taille, int debut, int fin);
```

Elle retourne, en *kilomètres*, la distance parcourue en suivant la trace du point `debut` au
point `fin` : la somme des longueurs des segments entre ces deux indices. Avec `debut = 0` et
`fin = taille - 1`, c'est la distance de toute la trace.

== Longueur d'un segment

Pour deux points $A$ et $B$ de latitudes $phi_A, phi_B$ et de longitudes $lambda_A, lambda_B$,
la trigonométrie sphérique donne la distance au sol, avec $R$ le rayon de la Terre :

$ a = sin^2((phi_A - phi_B) / 2) + cos(phi_A) dot cos(phi_B) dot sin^2((lambda_A - lambda_B) / 2) $

$ d = R dot 2 dot arcsin(sqrt(a)) $

On ajoute ensuite l'écart d'altitude $h_B - h_A$ par le théorème de Pythagore :

$ d_"segment" = sqrt(d^2 + (h_B - h_A)^2) $

C'est exactement le calcul de `distance_entre_2_points` (exercice _distance\_entre\_2\_points_
du devoir) : écrivez-la dans le même fichier et appelez-la pour chaque segment.

== Unités et constantes

- Les angles doivent être en *radians* dans `sin`, `cos` et `asin` : convertissez les degrés
  (vous pouvez écrire `convertir_en_radian` dans le même fichier).
- `PI` (3.14159) et `RAYON_TERRE` (6366 km) sont définies dans `matrac_lib.h` : utilisez-les,
  pas `M_PI`.
- $d$ est en kilomètres mais les altitudes sont en *mètres* : divisez l'écart d'altitude par
  1000 avant de l'ajouter dans le théorème de Pythagore.

== Cas particuliers

- Si un des deux indices est invalide (négatif, ou supérieur ou égal à `taille`), la fonction
  retourne 0.
- Si `debut` vaut `fin`, ou si `debut` est plus grand que `fin`, la distance est 0.

*Par exemple :* deux points à la même longitude et à la même altitude, séparés d'un degré de
latitude (45° et 46°), sont à environ 111,1 km l'un de l'autre.
