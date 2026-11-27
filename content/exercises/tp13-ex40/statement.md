Écrivez la fonction :

```c
int est_palindrome_phrase(const char s[]);
```

Elle retourne 1 si `s` se lit de la même façon dans les deux sens **en ne gardant que les lettres et les chiffres ASCII** et **sans tenir compte de la casse**, sinon 0. Tout le reste (espaces, ponctuation, caractères accentués) est ignoré. Une phrase qui ne contient aucune lettre ni aucun chiffre est un palindrome.

Exemples : `"Engage le jeu que je le gagne"` → 1, `"A1b, B1a !"` → 1, `"0P"` → 0.

Aucune bibliothèque n'est permise, pas même `<string.h>` ni `<ctype.h>` : tout se fait avec les codes ASCII (`'a' - 'A'` vaut 32). Écrivez vos propres petites fonctions `est_alphanumerique` et `en_minuscule`.

Défi : ne recopiez pas la phrase. Deux indices, l'un partant du début et l'autre de la fin, qui sautent ce qui ne compte pas et se rapprochent.
