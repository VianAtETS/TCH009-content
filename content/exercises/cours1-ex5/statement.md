Additionnez les deux octets comme à la main, colonne par colonne, en propageant les retenues. On
ne garde que les **8 bits** de poids faible du résultat.

Pour chaque calcul, indiquez aussi :

- si une retenue sort du bit de poids fort (ce qui signale un dépassement pour des entiers **non
  signés**) ;
- si le résultat est faux quand on lit les octets en **complément à 2** (entiers signés). Cela
  arrive quand on additionne deux nombres de même signe et que le résultat a le signe opposé.
