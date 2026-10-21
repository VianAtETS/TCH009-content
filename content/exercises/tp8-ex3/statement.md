Écrivez la fonction :

```c
void remplir_aleatoire(int tableau[], int nb_elements);
```

Elle remplit les `nb_elements` premières cases du tableau avec des valeurs tirées au hasard entre 0 et 100 (bornes comprises).

Elle ne doit **rien** écrire au-delà des `nb_elements` premières cases, et ne rien faire du tout si `nb_elements` est nul ou négatif. Le test le vérifie avec une case témoin placée juste après la zone à remplir.

Déclarez le prototype dans `tableaux.h` et écrivez la fonction dans `tableaux.c`.
