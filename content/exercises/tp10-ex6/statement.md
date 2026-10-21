Écrivez la fonction :

```c
void division_entiere(int numerateur, int diviseur, int *quotient, int *reste);
```

Elle fournit à l'appelant le quotient **et** le reste de la division entière de `numerateur` par `diviseur`, par l'intermédiaire des deux pointeurs. C'est tout l'objet de l'exercice : une fonction ne peut retourner qu'une seule valeur, mais des pointeurs lui permettent d'en fournir deux.

**Diviseur nul :** si `diviseur` vaut 0, mettez `*quotient` et `*reste` à 0, sans faire aucune division.

Par exemple, `division_entiere(17, 5, &q, &r)` met 3 dans `q` et 2 dans `r`.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
