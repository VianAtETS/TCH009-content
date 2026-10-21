Ce devoir d'équipe construit _Matrac_, un analyseur de traces GPS. Une trace est rangée dans
trois tableaux de même taille : `tab_latitudes[i]`, `tab_longitudes[i]` (en degrés) et
`tab_altitudes[i]` (en mètres) décrivent le point `i`.

Écrivez la fonction :

```c
double pente_maximale(double tab_latitudes[], double tab_longitudes[],
                      double tab_altitudes[], int taille, int taille_fenetre);
```

Elle retourne la plus grande pente de la trace, *en pourcentage*.

== La pente en un point

La pente est le rapport entre la variation d'altitude $Delta h$ et la distance parcourue
$Delta d$. Le simple fait de soulever le GPS sans se déplacer crée une montée très courte, de
pente presque infinie. Pour lisser ces aberrations, la pente au point $i$ se calcule sur une
*fenêtre* de `taille_fenetre` segments de chaque côté du point ($f$ = `taille_fenetre`) :

$ Delta h = h_(i + f) - h_(i - f) $

$ Delta d = "distance_totale"(..., i - f, i + f) $

$ "pente"(i) = (Delta h) / (Delta d) times 100 quad (%) $

$Delta d$ se mesure *en suivant la trace* : utilisez `distance_totale` (écrivez-la dans le même
fichier ; son calcul est décrit à l'exercice _distance\_totale_ du devoir).

Par exemple, avec une fenêtre de 5, la pente au point 5 utilise les points 0 à 10, la pente au
point 6 les points 1 à 11, et ainsi de suite. Les 5 premiers et les 5 derniers points n'ont pas
de pente définie.

== Unités

`distance_totale` retourne des *kilomètres* alors que les altitudes sont en *mètres* :
convertissez $Delta d$ en mètres (multipliez par 1000) avant de faire le rapport, sinon le
pourcentage est faux.

`PI` (3.14159) et `RAYON_TERRE` (6366 km) sont définies dans `matrac_lib.h` : utilisez-les, pas
`M_PI`.

== Cas particuliers

- Si `taille_fenetre` est nulle ou négative, la fonction retourne 0.
- S'il n'y a pas assez de points pour calculer au moins une pente, la fonction retourne 0.
- Si $Delta d$ est nulle, la pente en ce point vaut 0, pour éviter une division par zéro.
