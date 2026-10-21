Ajoutez au module `calendrier` la fonction :

```c
int jours_restants(int jour, int mois, int annee);
```

Elle retourne le nombre de jours qui séparent la date du 31 décembre de la même année : 0 pour le
31 décembre lui-même, 364 pour le 1er janvier d'une année ordinaire. Elle retourne `ERREUR` si la
date n'est pas valide.

Le fichier `calendrier.h` fourni définit les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1)
et déclare les fonctions du module ; ajoutez-y le prototype de la nouvelle fonction. Chaque
exercice est compilé seul : écrivez dans `calendrier.c` les fonctions du module dont vous avez
besoin. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4
  sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année
  bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe.
