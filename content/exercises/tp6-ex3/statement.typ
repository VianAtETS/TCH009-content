Écrivez la fonction :

```c
int jour_semaine(int jour, int mois, int annee);
```

Elle retourne le *numéro* du jour de la semaine : 0 = dimanche, 1 = lundi, …, 6 = samedi.

Utilisez l'algorithme de Mike Keith, avec $d$ le jour, $m$ le mois, $y$ l'année, et
$z = y - 1$ si $m < 3$, $z = y$ sinon. Toutes les divisions sont *entières* :

- si $m >= 3$ : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400) - 2) "mod" 7 $
- si $m < 3$ : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400)) "mod" 7 $

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
