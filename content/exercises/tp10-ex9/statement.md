Écrivez la fonction :

```c
void incrementer_horloge(int *heures, int *minutes, int *secondes);
```

Elle avance d'une seconde l'heure contenue dans les trois variables de l'appelant, comme une
horloge de 24 heures : 59 secondes passent à 0 en ajoutant une minute, 59 minutes passent à 0 en
ajoutant une heure, et 23:59:59 devient 0:00:00.

On suppose que l'heure reçue est valide.

Déclarez le prototype dans `fonctions.h` et écrivez la fonction dans `fonctions.c`.
