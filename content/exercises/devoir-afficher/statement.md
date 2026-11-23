Ce devoir d'équipe construit *Matrac*, un analyseur de traces GPS. Pour vérifier ce qui a été
chargé, il est utile d'afficher le contenu d'un tableau de réels, par exemple les altitudes.

Écrivez la fonction :

```c
void afficher_tableau(double tableau[], int nb_valeurs);
```

Elle affiche les `nb_valeurs` premières cases du tableau, **une valeur par ligne**, dans l'ordre.

- Affichez au moins une décimale (`%.1f`, `%.3f`, `%lf`… conviennent ; pas `%.0f`, qui perd
  l'information).
- Si `nb_valeurs` est nul ou négatif, rien n'est affiché.
- Le tableau n'est pas modifié.
- Déclarez le prototype dans `matrac_lib.h` et écrivez la fonction dans `matrac_lib.c`.

**Par exemple :** pour `{151.5, 154.9, 156.3}` et `nb_valeurs` = 3, la fonction affiche :

```text
151.500
154.900
156.300
```
