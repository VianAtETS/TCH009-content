Écrivez dans `texte.c` les deux fonctions suivantes. Aucune bibliothèque n'est permise, et `resultat` est toujours assez grand.

```c
int retirer_motif(const char source[], const char motif[], char resultat[]);
```

Elle recopie `source` dans `resultat` en **sautant chaque apparition** de `motif`, et retourne le nombre d'apparitions retirées. Le texte se parcourt **une seule fois**, de gauche à droite : une apparition qui naîtrait de deux morceaux recollés n'est **pas** retirée. Un motif vide ne retire rien.

| `source` | `motif` | `resultat` | retourne |
|---|---|---|---|
| `"le relevé révèle"` | `"le"` | `" revé révè"` | 3 |
| `"aabb"` | `"ab"` | `"ab"` | 1 |
| `"aaaa"` | `"aa"` | `""` | 2 |

Attention : `"relevé"` contient aussi `"le"` : relisez le premier exemple lettre par lettre.

```c
void entrelacer(const char a[], const char b[], char resultat[]);
```

Elle construit `resultat` en prenant **un caractère sur deux** dans chaque chaîne : les caractères de `a` **dans l'ordre**, ceux de `b` **en partant de la fin**. Quand une chaîne est épuisée, le reste de l'autre suit, dans son propre sens de lecture.

`entrelacer("abc", "12345", r)` donne `"a5b4c321"`.
