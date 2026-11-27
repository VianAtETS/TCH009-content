Écrivez dans `selection.c` la fonction :

```c
double retirer_plus_proche(double tab[], int *nb_elements, double cible);
```

Elle cherche dans les `*nb_elements` premières cases de `tab` la valeur **la plus proche** de `cible` (la plus petite distance $abs(valeur - cible)$), la **retire** du tableau et la retourne.

- Retirer, c'est décaler d'une case vers la gauche tous les éléments qui la suivent, puis **diminuer `*nb_elements` de 1** : c'est l'appelant qui doit voir la nouvelle taille.
- Si plusieurs valeurs sont à égale distance, c'est celle qui apparaît **en premier** qui est retirée.
- On suppose qu'il reste au moins un élément.

Exemple, avec `cible = 7` :

```
avant : { 4.5, -2, 10, 7.25, 3 }   *nb_elements = 5
après : { 4.5, -2, 10, 3 }         *nb_elements = 4, retourne 7.25
```

`fabs` est dans `<math.h>`. `ordonner_par_proximite`, aussi déclarée dans `selection.h`, fait l'objet de l'exercice 8 : vous n'avez pas à l'écrire ici.
