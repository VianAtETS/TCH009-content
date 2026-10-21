Écrivez la fonction :

```c
int somme_chiffres(int nombre);
```

Elle retourne la somme des chiffres de `nombre` : `somme_chiffres(15670)` vaut 19.

Construisez-la **à partir** de ces deux fonctions, à écrire aussi dans ce module :

```c
int nb_chiffres(int nombre);
int chiffre_a_position(int nombre, int position);
```

- `nb_chiffres` retourne le nombre de chiffres de `nombre` (`nb_chiffres(0)` vaut 1) ;
- `chiffre_a_position` retourne le chiffre situé à la position donnée, en partant de la gauche, la première position portant le numéro 1 (`chiffre_a_position(15670, 3)` vaut 6).

Déclarez les trois prototypes dans `fonctions.h` et écrivez les trois fonctions dans `fonctions.c`.
