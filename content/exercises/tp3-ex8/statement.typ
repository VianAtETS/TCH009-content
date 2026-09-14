Saisit _*dans cet ordre*_ le jour, le mois et l'annee, puis affiche le NUMERO du jour de la semaine : 0 = dimanche, 1 = lundi, ..., 6 = samedi.

Algorithme de Mike Keith, avec `z = annee - 1` si `mois < 3`, et `z = annee` sinon. Toutes les divisions sont ENTIERES :

- Si `mois >= 3` : $ (floor(23 m / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400) - 2) quad "mod" quad 7 $
- Si `mois < 3` : $ (floor(23 m / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400)) quad "mod" quad 7 $
