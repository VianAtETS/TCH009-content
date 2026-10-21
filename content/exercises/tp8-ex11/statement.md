Écrivez la fonction C `valeurs_communes` qui copie dans un troisième tableau les valeurs présentes
**à la fois** dans deux tableaux `a` et `b`.

**Prototype imposé :**

```c
int valeurs_communes(int a[], int na, int b[], int nb, int resultat[]);
```

- `a` contient `na` éléments et `b` en contient `nb` ; l'un ou l'autre peut contenir des doublons,
  et `na` ou `nb` peut valoir 0 ;
- `resultat` accueille les valeurs communes (on garantit qu'il a au moins `na` cases) ;
- chaque valeur commune n'apparaît **qu'une seule fois** dans `resultat`, dans l'**ordre de sa
  première apparition dans `a`** ;
- la fonction **retourne le nombre d'éléments** écrits dans `resultat` ;
- `a` et `b` ne doivent pas être modifiés.

Exemple : avec `a = {4, 1, 4, 7, 2, 9}` et `b = {9, 4, 3, 4, 8, 2}`, `resultat` devient
`{4, 2, 9}` et la fonction retourne 3.

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests affichent le nombre
retourné, suivi des valeurs de `resultat`, au format `n: v1 v2 ...`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `int a[] = {4, 1, 4, 7, 2, 9}; int b[] = {9, 4, 3, 4, 8, 2}; int r[6];` | `3: 4 2 9` |
| `int a[] = {1, 2, 3}; int b[] = {4, 5}; int r[3];` | `0:` |
| `int a[] = {5, 5, 5}; int b[] = {5}; int r[3];` | `1: 5` |

Chaque test se termine par :

```c
int n = valeurs_communes(a, na, b, nb, r);
printf("%d:", n);
for (int i = 0; i < n; i++) printf(" %d", r[i]);
printf("\n");
```
