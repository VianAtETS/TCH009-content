`a` (taille `na`) et `b` (taille `nb`) sont triés en ordre croissant. Écrivez la fonction :

```c
int fusionner(const int a[], int na, const int b[], int nb, int resultat[]);
```

Elle range dans `resultat` toutes les valeurs de `a` et de `b`, **triées**, doublons compris, et retourne le nombre de valeurs rangées.

Défi : n'appelez aucun tri. Avancez dans les deux tableaux en même temps avec deux indices et prenez chaque fois la plus petite des deux valeurs courantes : un seul passage suffit. N'oubliez pas ce qui reste dans un tableau quand l'autre est épuisé.
