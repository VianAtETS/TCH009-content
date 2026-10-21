Écrivez la fonction C `pgcd` qui retourne le **plus grand commun diviseur** de deux entiers
strictement positifs, c'est-à-dire le plus grand entier qui divise à la fois les deux nombres.

**Prototype imposé :**

```c
int pgcd(int a, int b);
```

Exemples : `pgcd(48, 18)` vaut 6, et `pgcd(17, 5)` vaut 1 (nombres premiers entre eux).

- **Validation :** si `a` ou `b` est **négatif**, la fonction retourne `-1` (valeur d'erreur) sans
  faire aucun calcul. Les valeurs nulles ne sont pas testées.
- Pour des valeurs valides, les deux nombres peuvent être donnés dans n'importe quel ordre, et ils
  peuvent être égaux.
- La fonction **retourne** le résultat (elle n'affiche rien).

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests appellent votre
fonction et affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", pgcd(48, 18));` | `6` |
| `printf("%d\n", pgcd(17, 5));` | `1` |
| `printf("%d\n", pgcd(12, 12));` | `12` |
| `printf("%d\n", pgcd(7, 21));` | `7` |
| `printf("%d\n", pgcd(-12, 8));` | `-1` |
| `printf("%d\n", pgcd(12, -8));` | `-1` |
