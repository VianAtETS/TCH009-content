Écrivez la fonction :

```c
void mettre_en_titre(char s[]);
```

Elle modifie `s` **sur place** : dans chaque mot (suite de caractères sans espace), le **premier caractère** passe en majuscule si c'est une lettre, et **toutes les autres lettres** passent en minuscule. Les caractères qui ne sont pas des lettres ASCII (chiffres, ponctuation, lettres accentuées) ne changent pas.

| avant | après |
|---|---|
| `"le PONT de QUÉBEC"` | `"Le Pont De QuÉbec"` |
| `"jean-PAUL a 3D"` | `"Jean-paul A 3d"` |
| `"ÉCOLE"` | `"École"` |

Le dernier exemple montre la règle : `É` n'est pas une lettre ASCII, il reste tel quel, et comme il est le premier caractère du mot, les lettres qui suivent passent toutes en minuscule. Dans le premier, le `É` au milieu de `QUÉBEC` ne change pas non plus.

Aucune bibliothèque n'est permise, pas même `<string.h>` ni `<ctype.h>` : tout se fait avec les codes ASCII (`'a' - 'A'` vaut 32). Écrivez d'abord vos propres petites fonctions pour reconnaître une lettre ASCII et changer sa casse, puis appuyez-vous dessus.
