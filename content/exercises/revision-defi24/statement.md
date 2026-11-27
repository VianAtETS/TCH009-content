Écrivez la fonction :

```c
int analyser_entier(const char s[], int *valeur);
```

Elle vérifie que `s` est **exactement** l'écriture d'un entier et, si oui, écrit sa valeur dans `*valeur` et retourne 1. Sinon, elle retourne 0 sans rien écrire.

Une écriture valide est formée, dans l'ordre :

1. d'espaces facultatifs ;
2. d'un signe `+` ou `-` facultatif, **collé** aux chiffres ;
3. d'**au moins un** et d'**au plus 9** chiffres (les zéros de tête comptent) ;
4. d'espaces facultatifs, et rien d'autre.

| `s` | résultat |
|---|---|
| `"  -42 "` | 1, -42 |
| `"+007"` | 1, 7 |
| `"12a"`, `"- 3"`, `"3 4"`, `""`, `"+"` | 0 |

La valeur se construit chiffre par chiffre : `valeur = valeur × 10 + (c − '0')`. Aucune bibliothèque n'est permise. N'écrivez dans `*valeur` qu'une fois **toute** la chaîne validée.
