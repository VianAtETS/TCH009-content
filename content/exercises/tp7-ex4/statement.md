Ajoutez au module `calendrier` la fonction :

```c
int diff_dates(int jour1, int mois1, int annee1,
               int jour2, int mois2, int annee2);
```

Elle retourne le nombre de jours qui séparent les deux dates, **toujours positif** : les dates peuvent arriver dans n'importe quel ordre. Elle retourne `ERREUR` si l'une des deux dates n'est pas valide.

Par exemple, du 31 décembre 2025 au 1er janvier 2026, il y a 1 jour d'écart, dans un sens comme dans l'autre.

Le fichier `calendrier.h` fourni déclare déjà les constantes et les fonctions des exercices précédents ; ajoutez-y le prototype de `diff_dates`. Chaque exercice est compilé seul : `calendrier.c` doit donc contenir aussi les fonctions des exercices précédents. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4 sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe, une valeur fausse sinon ;
- `comparer_dates(...)` retourne 0 si les dates sont identiques, une valeur positive si la première est postérieure, une valeur négative si elle est antérieure, et `ERREUR` si une date n'est pas valide.
