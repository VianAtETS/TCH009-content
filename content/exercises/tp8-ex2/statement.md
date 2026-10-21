Écrivez la fonction :

```c
int nb_aleatoire(int min, int max);
```

Elle retourne un entier tiré au hasard dans l'intervalle [`min`, `max`], **bornes comprises**. Utilisez `rand()`, de `stdlib.h`.

Le tirage étant aléatoire, le test vérifie ses **propriétés** : mille appels restent tous dans l'intervalle, et les deux bornes finissent par sortir.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
