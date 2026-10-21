Écrivez la fonction C `moyenne_ponderee` qui reçoit deux tableaux de **même taille** : les notes
d'un étudiant et la pondération de chaque évaluation. Elle retourne la moyenne pondérée :

`(notes[0]*poids[0] + notes[1]*poids[1] + ...) / (poids[0] + poids[1] + ...)`

**Prototype imposé :**

```c
double moyenne_ponderee(double notes[], double poids[], int taille);
```

La fonction retourne **-1** quand le calcul n'a pas de sens :

- l'un des poids est **négatif** ;
- la somme des poids vaut **0** (c'est aussi le cas quand `taille` vaut 0).

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests déclarent deux
tableaux, appellent votre fonction et affichent le résultat avec `printf("%.2f\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `double n[] = {80, 60, 90}; double p[] = {0.25, 0.25, 0.5}; printf("%.2f\n", moyenne_ponderee(n, p, 3));` | `80.00` |
| `double n[] = {70, 100}; double p[] = {1, 3}; printf("%.2f\n", moyenne_ponderee(n, p, 2));` | `92.50` |
| `double n[] = {80, 90}; double p[] = {2, -1}; printf("%.2f\n", moyenne_ponderee(n, p, 2));` | `-1.00` |
