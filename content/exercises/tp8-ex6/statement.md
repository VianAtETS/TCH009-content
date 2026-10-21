Écrivez la fonction :

```c
int copier_tableau(int tab_source[], int nb_elts_source,
                   int tab_dest[], int max_elts_dest);
```

Elle copie les `nb_elts_source` premières cases de la source vers la destination, qui peut contenir `max_elts_dest` cases.

- Vérifiez **d'abord** que la copie est possible, c'est-à-dire que `nb_elts_source <= max_elts_dest`.
- La fonction retourne une valeur vraie si la copie a eu lieu, une valeur fausse sinon ; dans ce cas, elle n'écrit rien dans la destination.
- Si la destination a plus de cases que le nombre de cases copiées, mettez des **zéros** dans les cases en trop.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
