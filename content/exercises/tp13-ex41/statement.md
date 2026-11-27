La compression **par plages** remplace chaque suite de caractères identiques par le caractère suivi du nombre de répétitions.

Écrivez la fonction :

```c
int compresser(const char source[], char resultat[]);
```

Elle écrit la version compressée de `source` dans `resultat` et retourne sa longueur. `resultat` est assez grand.

| `source` | `resultat` |
|---|---|
| `"aaabccdddd"` | `"a3b1c2d4"` |
| `"xxxxxxxxxxxx"` (12 fois) | `"x12"` |
| `""` | `""` |

Le nombre peut avoir **plusieurs chiffres** : écrivez-le chiffre par chiffre, avec l'arithmétique ASCII (`'0' + chiffre`). Aucune bibliothèque n'est permise.
