Écrivez la fonction :

```c
void decaler_gauche(int tableau[], int nb_elts);
```

Elle décale toutes les valeurs d'une case vers la gauche, **sur place** ; la première valeur
repasse à la fin. Par exemple, `{1, 2, 3, 4}` devient `{2, 3, 4, 1}`.

Si `nb_elts` vaut 0 ou 1, le tableau ne change pas. Ne lisez ni n'écrivez jamais en dehors des
`nb_elts` premières cases.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
