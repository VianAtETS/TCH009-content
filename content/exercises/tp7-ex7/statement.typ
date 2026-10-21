Ajoutez au module `calendrier` la fonction :

```c
int est_fin_de_semaine(int jour, int mois, int annee);
```

Elle retourne `VRAI` si la date tombe un samedi ou un dimanche, `FAUX` sinon, et `ERREUR` si la
date n'est pas valide.

Le numéro du jour de la semaine (0 = dimanche, 1 = lundi, …, 6 = samedi) se calcule avec
l'algorithme de Mike Keith, avec $d$ le jour, $m$ le mois, $y$ l'année, et $z = y - 1$ si
$m < 3$, $z = y$ sinon. Toutes les divisions sont *entières* :

- si $m >= 3$ : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400) - 2) "mod" 7 $
- si $m < 3$ : $ (floor((23 m) / 9) + d + 4 + y + floor(z/4) - floor(z/100) + floor(z/400)) "mod" 7 $

Vous pouvez écrire ce calcul dans une fonction d'aide déclarée `static` dans `calendrier.c`.

Le fichier `calendrier.h` fourni définit les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1)
et déclare les fonctions du module ; ajoutez-y le prototype de la nouvelle fonction. Chaque
exercice est compilé seul : écrivez dans `calendrier.c` les fonctions du module dont vous avez
besoin. Pour rappel :

- `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4
  sans l'être par 100, et `FAUX` sinon ;
- `jour_mois(mois, annee)` retourne le nombre de jours du mois (29 en février d'une année
  bissextile), ou `ERREUR` si le mois n'est pas entre 1 et 12 ;
- `est_date_valide(jour, mois, annee)` retourne une valeur vraie si la date existe.
