Écrivez le module `temps` (`temps.h` et `temps.c`), qui convertit des durées.

`temps.h` est protégé par le symbole `TEMPS_H` et déclare :

```c
int en_secondes(int heures, int minutes, int secondes);
int heures(int total);
int minutes(int total);
int secondes(int total);
```

- `en_secondes` retourne la durée totale en secondes : `en_secondes(1, 1, 1)` vaut 3661.
- `heures`, `minutes` et `secondes` décomposent une durée `total` exprimée en secondes : pour
  45296 secondes, elles retournent 12, 34 et 56 (12 h 34 min 56 s). `minutes` et `secondes`
  retournent toujours une valeur entre 0 et 59.

Les tests incluent votre `temps.h` deux fois de suite : sans garde d'inclusion correcte, ils ne
compilent pas.
