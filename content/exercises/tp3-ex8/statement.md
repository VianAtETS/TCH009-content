Saisit ***dans cet ordre*** le jour, le mois et l'annee, puis affiche le NUMERO du jour de la semaine : 0 = dimanche, 1 = lundi, ..., 6 = samedi.

Algorithme de Mike Keith, avec z = annee - 1 si mois < 3, et z = annee sinon. Toutes les divisions sont ENTIERES :

  mois >= 3 : (23*m/9 + d + 4 + y + z/4 - z/100 + z/400 - 2) % 7 mois <  3 : (23*m/9 + d + 4 + y + z/4 - z/100 + z/400) % 7.
