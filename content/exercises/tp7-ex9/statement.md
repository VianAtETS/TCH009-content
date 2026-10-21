Ajoutez au module `calendrier` la fonction :

```c
int saison(int jour, int mois);
```

Elle retourne la saison de la date (sans année), avec ces bornes :

| Saison | Retour | Période |
|---|---|---|
| hiver | 1 | du 21 décembre au 20 mars |
| printemps | 2 | du 21 mars au 20 juin |
| été | 3 | du 21 juin au 20 septembre |
| automne | 4 | du 21 septembre au 20 décembre |

Elle retourne `ERREUR` si la date n'existe dans aucune année : le 29 février est donc valide, mais
pas le 31 avril.

Une piste : le numéro `mois * 100 + jour` (321 pour le 21 mars) se compare facilement à des
bornes.

Le fichier `calendrier.h` fourni définit les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1)
et déclare les fonctions du module ; ajoutez-y le prototype de la nouvelle fonction. Chaque
exercice est compilé seul : écrivez dans `calendrier.c` les fonctions du module dont vous avez
besoin. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4
  sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année
  bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe.
