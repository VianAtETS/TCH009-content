Une éolienne enregistre sa production (en kW, entiers, parfois négatifs quand elle consomme) minute par minute. On cherche les `k` minutes **consécutives** les plus productives.

Écrivez la fonction :

```c
int meilleure_fenetre(const int t[], int n, int k, int *somme);
```

Elle retourne l'indice de la première case de la **fenêtre** de `k` cases consécutives dont la somme est la plus grande, et écrit cette somme dans `*somme`. En cas d'égalité, elle garde la première fenêtre. Si `k ≤ 0` ou `k > n`, elle retourne -1 sans rien écrire.

Exemple : `{ 2, -1, 4, 3, -6, 5 }` avec `k = 3` : les fenêtres valent 5, 6, 1 et 2 → indice 1, somme 6.

**Défi :** un test chronométré utilise un million de cases et `k = 1000`. Refaire la somme des `k` cases pour chaque fenêtre sera trop lent. Remarquez qu'en glissant d'une case, la fenêtre **gagne** une valeur à droite et **perd** une valeur à gauche : la nouvelle somme se calcule à partir de l'ancienne en deux opérations.
