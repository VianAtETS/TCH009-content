La *médiane* d'une série de valeurs est la valeur du milieu une fois la série *triée* : la moitié des valeurs est en dessous, l'autre moitié au-dessus. Contrairement à la moyenne, une valeur aberrante ne la déplace presque pas, d'où son usage pour filtrer le bruit d'un capteur.

- Avec un nombre *impair* de valeurs, c'est la valeur du milieu : `{5, 2, 9, 1, 7}` trié donne `{1, 2, 5, 7, 9}`, la médiane vaut 5.
- Avec un nombre *pair* de valeurs, c'est la moyenne des deux valeurs du milieu : `{4, 1, 3, 2}` trié donne `{1, 2, 3, 4}`, la médiane vaut $(2 + 3) / 2 = 2.5$.

Écrivez la fonction C `mediane` :

```c
double mediane(int source[], int n);
```

- `source` contient `n` entiers, avec $1 <= n <= 100$ ; les doublons sont possibles ;
- le tableau `source` *ne doit pas être modifié* : triez une *copie* locale, puis lisez la médiane dans cette copie ;
- écrivez le tri vous-même (pas de `qsort`).

Écrivez *uniquement la fonction* (et une constante ou une fonction d'aide si vous voulez ; pas de `main`, pas d'affichage). Les tests affichent la médiane avec `%.2f` ; l'un d'eux vérifie aussi que `source` est intact.

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`int s[] = {5, 2, 9, 1, 7}; printf("%.2f\n", mediane(s, 5));`], [`5.00`],
  [`int s[] = {4, 1, 3, 2}; printf("%.2f\n", mediane(s, 4));`], [`2.50`],
  [`int s[] = {42}; printf("%.2f\n", mediane(s, 1));`], [`42.00`],
)
