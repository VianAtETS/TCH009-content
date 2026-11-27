`t` contient `*n` entiers triés en ordre croissant, dans un tableau qui peut en contenir `capacite`. Écrivez la fonction :

```c
int inserer_trie(int t[], int *n, int capacite, int valeur);
```

Elle insère `valeur` à sa place, **après** les valeurs égales déjà présentes, en décalant d'une case vers la **droite** tout ce qui la suit. Elle augmente `*n` de 1 et retourne l'indice où `valeur` a été placée.

Si le tableau est plein (`*n == capacite`), elle ne modifie rien et retourne -1.

Exemple : `{ 2, 5, 5, 9 }` avec `valeur = 5` devient `{ 2, 5, 5, 5, 9 }`, et la fonction retourne 3.

Décaler vers la droite se fait en partant **de la fin** : dans l'autre sens, on écrase les valeurs avant de les avoir déplacées.
