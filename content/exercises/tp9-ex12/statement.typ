Un banc d'essai mesure la tension de sortie de plusieurs alimentations. Pour voir comment les mesures se répartissent, on compte combien d'entre elles tombent dans chaque *classe* d'un intervalle $["min", "max"]$ : c'est l'histogramme des mesures. Certaines mesures, aberrantes, tombent en dehors de l'intervalle : on les ignore, mais on veut savoir combien il y en a.

Écrivez la fonction C `repartir` :

```c
int repartir(double mesures[], int n, double min, double max, int nb_classes, int compte[]);
```

- `mesures` contient `n` valeurs `double` ; `n` peut valoir 0 ;
- l'intervalle $["min", "max"]$ est découpé en `nb_classes` classes *de même largeur* :
  $ "largeur" = ("max" - "min") / "nb_classes" $
  Cette largeur n'est pas forcément entière, et `min` n'est pas forcément 0 : il peut même être négatif ;
- la classe $k$ contient les mesures $x$ telles que
  $ "min" + k times "largeur" <= x < "min" + (k + 1) times "largeur" $
  La seule exception est la dernière classe, qui contient *aussi* la valeur `max` ;
- `compte` est un tableau d'entiers d'au moins `nb_classes` cases : à la fin, `compte[k]` contient le nombre de mesures de la classe $k$. Au départ, `compte` contient des valeurs *quelconques* ;
  la fonction ne doit écrire *que* dans ses `nb_classes` premières cases ;
- une mesure plus petite que `min` ou plus grande que `max` n'est comptée dans aucune classe ;
- la fonction *retourne le nombre de mesures hors de l'intervalle*.

Exemple : avec `min = 10`, `max = 20` et `nb_classes = 4`, les classes sont $[10, 12.5[$, $[12.5, 15[$, $[15, 17.5[$ et $[17.5, 20]$. Les mesures `{10, 12.5, 14.9, 17.5, 20, 9.9, 20.1, 11}` donnent `compte = {2, 2, 0, 2}` et la fonction retourne 2 (pour 9.9 et 20.1).

Écrivez *uniquement la fonction* (pas de `main`, pas d'affichage). Chaque test remplit `compte` de 99, appelle votre fonction, puis affiche le nombre retourné et les `nb_classes` premières valeurs de `compte`, au format `hors: c0 c1 ...`.

*Par exemple :*

#table(
  columns: 2,
  [Appel], [Résultat],
  [`repartir({10, 12.5, 14.9, 17.5, 20, 9.9, 20.1, 11}, 8, 10.0, 20.0, 4, compte)`], [`2: 2 2 0 2`],
  [`repartir({-1, -0.4, 0, 0.3, 0.34, 1, -1.5}, 7, -1.0, 1.0, 3, compte)`], [`1: 2 2 2`],
  [`repartir({...}, 0, 0.0, 10.0, 5, compte)`], [`0: 0 0 0 0 0`],
)
