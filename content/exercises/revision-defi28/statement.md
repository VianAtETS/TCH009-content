Écrivez un programme complet **découpé en trois fichiers** :

- `unites.h` : la garde `UNITES_H` et les prototypes du module ;
- `unites.c` : les fonctions de conversion de température ;
- `main.c` : le `main`, qui n'inclut que `<stdio.h>` et `"unites.h"`.

Le module offre :

```c
int unite_valide(char unite);                     /* 'C', 'F' ou 'K' */
double vers_kelvin(double valeur, char unite);
double depuis_kelvin(double kelvin, char unite);
```

avec $K = C + 273.15$ et $C = (F - 32) * 5 / 9$.

Le programme lit d'abord un nombre `n` de conversions, puis `n` lignes de la forme `valeur unite_source unite_cible` (par exemple `100 C F`). Pour chaque ligne, il affiche :

- la valeur convertie, avec 2 décimales ;
- ou un message contenant **invalide** si une unité n'est pas `C`, `F` ou `K` ;
- ou un message contenant **impossible** si la température est sous le zéro absolu (0 K).

Pour lire une lettre après un nombre, `scanf(" %c", &u)` : l'espace avant `%c` saute les blancs.

```
3
100 C F
212 F K
-500 C K
212.00
373.15
Temperature impossible
```
