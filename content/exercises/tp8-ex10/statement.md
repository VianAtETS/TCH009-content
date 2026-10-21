Écrivez la fonction :

```c
int supprimer_valeur(int tableau[], int nb_elts, int valeur);
```

Elle retire du tableau **toutes** les occurrences de `valeur`, en resserrant les valeurs restantes
vers le début sans changer leur ordre, et retourne le nouveau nombre d'éléments. Le contenu des
cases au-delà de ce nouveau nombre n'a pas d'importance.

Par exemple, retirer 3 de `{3, 1, 3, 3, 5, 3}` donne `{1, 5}` et la fonction retourne 2.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
