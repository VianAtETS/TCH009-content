Écrivez la fonction :

```c
void rotation_gauche(int t[], int n, int k);
```

Elle décale circulairement les `n` cases de `t` de `k` positions **vers la gauche** : les éléments qui sortent à gauche reviennent à droite.

```
{ 1, 2, 3, 4, 5, 6, 7 }, k = 3   →   { 4, 5, 6, 7, 1, 2, 3 }
```

- `k` peut dépasser `n` : une rotation de `n` ne change rien.
- `k` peut être **négatif** : c'est alors une rotation vers la droite. Attention, en C, `-2 % 7` vaut `-2`.
- `n` peut valoir 0.

Défi : aucun tableau auxiliaire. Astuce : retourner les `k` premiers éléments, puis les `n − k` suivants, puis tout le tableau donne exactement la rotation. Écrivez une fonction `retourner(t, debut, fin)`.
