## Préambule : votre première fonction

Le programme de départ est déjà dans l'éditeur. Au-dessus de `main`, il contient une **fonction** : `nb_aleatoire`. Une fonction est un bout de code qui porte un nom. On lui donne des valeurs, ses **paramètres**, et elle renvoie un résultat, sa **valeur de retour**.

```c
int nb_aleatoire(int min, int max);
```

- le `int` devant le nom : elle renvoie un nombre entier ;
- `min` et `max` : ses deux paramètres, les bornes du tirage, toutes deux incluses ;
- pas besoin de comprendre ce qu'il y a entre ses accolades pour vous en servir.

Pour l'utiliser, on l'**appelle** par son nom en donnant une valeur à chaque paramètre, puis on range le résultat comme n'importe quelle valeur :

```c
int de = nb_aleatoire(1, 6); // un nombre entre 1 et 6
```

## Votre travail

Complétez `main` pour lancer cinq dés à six faces et afficher les cinq valeurs obtenues sur une ligne, par exemple `3 6 1 1 4`.

La ligne `srand(time(NULL))` au début de `main` initialise le hasard : c'est grâce à elle que chaque exécution donne des dés différents. Elle ne doit s'exécuter qu'une seule fois : ne la mettez donc pas dans votre boucle.

Le test vérifie qu'il y a bien cinq valeurs entre 1 et 6 : les valeurs elles-mêmes sont imprévisibles.
