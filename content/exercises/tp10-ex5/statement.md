Écrivez la fonction :

```c
void min_max_saisie(int nb_valeurs, int *minimum, int *maximum);
```

Elle demande à l'utilisateur de saisir `nb_valeurs` entiers, puis fournit à l'appelant le plus petit et le plus grand d'entre eux, par l'intermédiaire des deux pointeurs.

Écrivez aussi le `main` : il saisit **d'abord** le nombre de valeurs, appelle la fonction, puis affiche le **minimum**, **puis** le **maximum**, dans cet ordre.

Cet exercice est vérifié en exécutant votre programme complet : la fonction lit au clavier, elle ne peut donc pas être appelée seule par un test.

Par exemple, pour la saisie `5`, puis `12 4 30 7 19`, le programme affiche 4, puis 30.
