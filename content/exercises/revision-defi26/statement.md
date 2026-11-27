Écrivez la fonction :

```c
int position_motif(const char texte[], const char motif[], int k, int *position);
```

Elle cherche la `k`-ième apparition (`k ≥ 1`) de la chaîne `motif` dans `texte`. Si elle existe, la fonction écrit dans `*position` l'indice où elle **commence** et retourne 1. Sinon, ou si `motif` est vide, ou si `k ≤ 0`, elle retourne 0 sans rien écrire.

Les apparitions **peuvent se chevaucher** : dans `"aaaa"`, le motif `"aa"` apparaît aux indices 0, 1 et 2.

Exemple : dans `"ta ta tata"`, la 3ᵉ apparition de `"ta"` commence à l'indice 6.

Écrivez une fonction `commence_par(texte, i, motif)` qui dit si `motif` apparaît à partir de l'indice `i`. Elle ne doit jamais lire au-delà de la fin de `texte`, même quand le motif est plus long que ce qui reste. Aucune bibliothèque n'est permise.
