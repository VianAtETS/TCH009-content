Ajoutez au module `calendrier` la fonction :

```c
int jour_de_l_annee(int jour, int mois, int annee);
```

Elle retourne le numéro du jour dans l'année, de 1 (le 1er janvier) à 365, ou 366 pour le
31 décembre d'une année bissextile. Elle retourne `ERREUR` si la date n'est pas valide.

Par exemple, le 1er mars est le 60e jour de 2025, mais le 61e jour de 2024.

Le fichier `calendrier.h` fourni définit les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1)
et déclare les fonctions du module ; ajoutez-y le prototype de la nouvelle fonction. Chaque
exercice est compilé seul : écrivez dans `calendrier.c` les fonctions du module dont vous avez
besoin. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4
  sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année
  bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe.
