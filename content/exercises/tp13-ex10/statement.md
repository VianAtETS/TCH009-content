Écrivez dans `mots.c` la fonction :

```c
int nieme_mot(const char source[], int n, int taille_max, char resultat[]);
```

Elle cherche le `n`-ième mot de `source` (le premier mot est le mot `1`) et en copie **au plus `taille_max` caractères** dans `resultat`, qu'elle termine toujours par `'\0'`. Elle retourne la longueur **complète** du mot trouvé, même s'il a été tronqué.

- Les mots sont séparés par **un ou plusieurs** espaces ; la phrase peut commencer ou finir par des espaces.
- S'il n'y a pas de `n`-ième mot, ou si `n` vaut 0 ou moins, `resultat` devient la chaîne vide et la fonction retourne `0`.
- Si `taille_max` vaut 0, `resultat` est la chaîne vide, mais la fonction retourne quand même la longueur du mot.
- La fonction ne doit **jamais lire au-delà du `'\0'`** de `source`, ni écrire plus de `taille_max + 1` caractères dans `resultat`. Le juge compile avec un détecteur d'accès mémoire : un débordement fait échouer la soumission.

**Contrainte :** aucune bibliothèque n'est permise, pas même `<string.h>` : seul `<stdbool.h>` peut être inclus. Si vous avez besoin d'une longueur, calculez-la vous-même.

Exemples avec `char phrase[] = "  la   pression  monte ";` :

| appel | `resultat` | retourne |
|---|---|---|
| `nieme_mot(phrase, 2, 20, r)` | `"pression"` | 8 |
| `nieme_mot(phrase, 2, 3, r)` | `"pre"` | 8 |
| `nieme_mot(phrase, 3, 0, r)` | `""` | 5 |
| `nieme_mot(phrase, 4, 20, r)` | `""` | 0 |
