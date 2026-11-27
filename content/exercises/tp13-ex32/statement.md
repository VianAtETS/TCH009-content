Dans un entrepôt automatisé, une **boîte** alignée sur les axes est représentée par un tableau `2 × 3` de réels :

| ligne | colonne 0 | colonne 1 | colonne 2 |
|---|---|---|---|
| 0 : coin minimal | x | y | z |
| 1 : dimensions | longueur (selon x) | largeur (selon y) | hauteur (selon z) |

Les dimensions sont strictement positives. Écrivez la fonction :

```c
double intersection_boites(double b1[][3], double b2[][3], double resultat[][3]);
```

Si les deux boîtes se chevauchent, elle écrit dans `resultat` la boîte intersection (même représentation) et retourne son **volume**. Sinon, elle retourne 0 **sans toucher** à `resultat`. Deux boîtes qui se touchent seulement par une face ou une arête ne se chevauchent pas.

Raisonnez **axe par axe** : sur chaque axe, l'intersection va du plus grand des deux débuts au plus petit des deux fins. Il n'y a intersection que si c'est vrai sur les trois axes.
