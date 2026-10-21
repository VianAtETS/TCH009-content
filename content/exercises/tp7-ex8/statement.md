Ajoutez au module `calendrier` la fonction :

```c
int age(int jour_naissance, int mois_naissance, int annee_naissance,
        int jour, int mois, int annee);
```

Elle retourne l'âge, en années révolues, à la date `jour/mois/annee` d'une personne née le
`jour_naissance/mois_naissance/annee_naissance` : le nombre d'anniversaires déjà fêtés. La veille
de son anniversaire, on n'a pas encore pris un an.

Elle retourne `ERREUR` si l'une des deux dates n'est pas valide, ou si la seconde date précède la
naissance.

Une personne née un 29 février a son anniversaire, les années ordinaires, à partir du 1er mars.

Le fichier `calendrier.h` fourni définit les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1)
et déclare les fonctions du module ; ajoutez-y le prototype de la nouvelle fonction. Chaque
exercice est compilé seul : écrivez dans `calendrier.c` les fonctions du module dont vous avez
besoin. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4
  sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année
  bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe.
