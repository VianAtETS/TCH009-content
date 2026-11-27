Un tableau contient les gains et les pertes (entiers, positifs ou négatifs) d'une centrale solaire, heure par heure. On cherche la **tranche d'heures consécutives**, non vide, dont la somme est la plus grande.

Écrivez la fonction :

```c
int tranche_maximale(const int t[], int n, int *debut, int *fin);
```

Elle retourne cette somme maximale et écrit les indices de la première et de la dernière case de la tranche. Si plusieurs tranches donnent la même somme, elle choisit celle qui commence **le plus tôt**, puis, parmi celles-là, celle qui finit **le plus tôt**. On suppose `n ≥ 1`.

Exemple : `{ -2, 1, -3, 4, -1, 2, 1, -5, 4 }` → somme 6, de l'indice 3 à l'indice 6.

**Défi :** un test chronométré utilise un million de cases. Essayer toutes les paires `(début, fin)` sera bien trop lent. Il faut **un seul parcours** : en avançant, gardez la meilleure somme d'une tranche qui **se termine sur la case courante**. Quand cette somme devient négative, mieux vaut repartir de la case suivante.
