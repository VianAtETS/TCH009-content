Écrivez la fonction :

```c
int trier_par_selection(int t[], int n);
```

Elle trie `t` en ordre croissant **sur place** par **sélection**, et retourne le **nombre d'échanges** effectués. L'algorithme est imposé, au détail près, puisque le nombre d'échanges en dépend :

```
pour i de 0 à n − 2
    m ← indice de la PREMIÈRE plus petite valeur parmi t[i] .. t[n − 1]
    si m ≠ i : échanger t[i] et t[m], et compter un échange
```

Exemple : `{ 3, 1, 2 }` → `{ 1, 3, 2 }` → `{ 1, 2, 3 }` : 2 échanges.

Avant de soumettre, déroulez l'algorithme **à la main** sur `{ 5, 5, 1 }` : combien d'échanges ?
