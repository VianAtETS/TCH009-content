Ajoutez au module `calendrier` la fonction :

```c
int comparer_dates(int jour1, int mois1, int annee1,
                   int jour2, int mois2, int annee2);
```

Elle retourne :

- **0** si les deux dates sont identiques ;
- une valeur **positive** si la première date est postérieure à la seconde ;
- une valeur **négative** si la première date est antérieure à la seconde ;
- `ERREUR` si l'une des deux dates n'est pas valide.

Seul le **signe** du résultat est vérifié, pas sa valeur exacte.

Le fichier `calendrier.h` fourni déclare déjà les constantes et les fonctions des exercices précédents ; ajoutez-y le prototype de `comparer_dates`. Chaque exercice est compilé seul : `calendrier.c` doit donc contenir aussi les fonctions des exercices précédents. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4 sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe, une valeur fausse sinon.
