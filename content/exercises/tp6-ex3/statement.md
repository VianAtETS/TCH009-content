Ecrivez la fonction :

    int jour_semaine(int jour, int mois, int annee);

Elle retourne le NUMERO du jour de la semaine :
0 = dimanche, 1 = lundi, ..., 6 = samedi.

Algorithme de Mike Keith, avec d = jour, m = mois, y = annee,
et z = annee - 1 si mois < 3, et
z = annee sinon. Toutes les divisions sont ENTIERES :

  mois >= 3 : (23*m/9 + d + 4 + y + z/4 - z/100 + z/400 - 2) % 7
  mois <  3 : (23*m/9 + d + 4 + y + z/4 - z/100 + z/400) % 7

L'enonce ne donne pas de prototype pour cette fonction : celui
ci-dessus est donc IMPOSE, sans quoi le test ne pourrait pas
l'appeler.
