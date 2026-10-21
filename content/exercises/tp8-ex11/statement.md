Écrivez la fonction :

```c
int est_permutation(int tableau[], int nb_elts);
```

Elle retourne une valeur vraie si le tableau contient **chacun** des entiers de 1 à `nb_elts`
**une seule fois**, dans n'importe quel ordre, et une valeur fausse sinon. Par exemple,
`{3, 1, 2}` est une permutation, mais pas `{1, 2, 2}` ni `{0, 1, 2}`.

`nb_elts` est compris entre 1 et 100, et le tableau ne doit pas être modifié. Les valeurs, elles,
peuvent être n'importe quoi, même négatives : vérifiez qu'elles sont dans l'intervalle avant de
vous en servir comme indice.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
