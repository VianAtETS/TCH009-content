Un tableau de réels contient la consommation d'énergie (en kWh) de `nl` bâtiments, une ligne par bâtiment, pendant `nc` mois, une colonne par mois. Il a été déclaré avec **une ligne et une colonne de plus** que nécessaire pour accueillir les totaux.

Écrivez la fonction :

```c
double completer_totaux(double t[][NB_COL_MAX], int nl, int nc);
```

Elle remplit :

- la **colonne `nc`** de chaque ligne `0` à `nl − 1` avec la somme de la ligne ;
- la **ligne `nl`**, colonnes `0` à `nc − 1`, avec la somme de chaque colonne ;
- la case `t[nl][nc]` avec le grand total,

puis retourne ce grand total.

```
 1.5  2.0  |  3.5
 4.0  0.5  |  4.5
-----------+------
 5.5  2.5  |  8.0
```

Vérifiez le grand total de deux façons (somme de la dernière colonne, somme de la dernière ligne) en testant vous-même : elles doivent concorder.
