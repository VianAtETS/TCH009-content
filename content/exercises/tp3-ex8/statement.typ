Saisissez _*dans cet ordre*_ le jour, le mois et l'année, puis affichez le *numéro* du jour de la semaine : 0 = dimanche, 1 = lundi, ..., 6 = samedi.

Algorithme de Mike Keith, avec `d` le jour, `m` le mois, `y` l'année, et `z = année - 1` si `mois < 3`, et `z = année` sinon. Toutes les divisions sont *entières* :

- Si `mois >= 3` : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400) - 2) "mod" 7 $
- Si `mois < 3` : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400)) "mod" 7 $
