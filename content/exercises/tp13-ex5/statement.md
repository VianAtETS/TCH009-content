Un circuit RC est caractérisé par sa **constante de temps** $tau = R * C$ et par sa **fréquence de coupure** $f_c = 1 / (2 * pi * tau)$.

Le prototype suivant, dans `circuit.h`, est volontairement **incomplet** : à vous de remplacer les `????`.

```c
int calculer_rc(double resistance, double capacite, ???? tau, ???? frequence_coupure);
```

La fonction **ne retourne pas** $tau$ ni $f_c$ : elle les écrit dans les variables de l'appelant.

- Si `resistance` et `capacite` sont toutes deux strictement positives, elle écrit $tau$ et $f_c$ puis retourne `1`.
- Sinon, elle retourne `0` **sans modifier** les variables de l'appelant.
- L'appelant peut ne pas vouloir la fréquence : il passe alors `NULL` pour `frequence_coupure`, et seule $tau$ est écrite.

Complétez le prototype dans `circuit.h` et écrivez la fonction dans `circuit.c`. Utilisez `M_PI` de `<math.h>`.
