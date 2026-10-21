Ajoutez deux fonctions au module `calendrier` :

```c
int jour_mois(int mois, int annee);
int est_date_valide(int jour, int mois, int annee);
```

- `jour_mois` retourne le nombre de jours du mois donné, en tenant compte des années bissextiles (février a 29 jours dans une année bissextile, 28 sinon). Elle retourne `ERREUR` si le mois n'est pas entre 1 et 12.
- `est_date_valide` retourne une valeur vraie si la date existe, une valeur fausse sinon.

Le fichier `calendrier.h` fourni déclare déjà les constantes `VRAI` (1), `FAUX` (0) et `ERREUR` (-1), ainsi que `est_bissextile`. Ajoutez-y les deux nouveaux prototypes.

Dans `calendrier.c`, écrivez les deux nouvelles fonctions **et** `est_bissextile` (celle de l'exercice précédent) : chaque exercice est compilé seul, avec uniquement les fichiers de cet exercice. Pour rappel, `est_bissextile(annee)` retourne `VRAI` si l'année est divisible par 400, ou divisible par 4 sans l'être par 100, et `FAUX` sinon.
