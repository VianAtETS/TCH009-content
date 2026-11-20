Écrivez la fonction :

```c
int est_palindrome_chaine(char *chaine);
```

Elle retourne une valeur vraie si la phrase se lit de la même façon dans les deux sens, en
**ignorant** tout ce qui n'est pas une lettre (espaces, ponctuation, chiffres) et **sans** tenir
compte de la casse ; une valeur fausse sinon.

Par exemple, `"Kayak"` et `"Esope reste ici et se repose."` sont des palindromes, mais pas
`"Bonjour"`. Une chaîne sans aucune lettre est considérée comme un palindrome.

La chaîne reçue ne doit pas être modifiée.

Le prototype est déjà déclaré dans `strutils.h` : écrivez la fonction dans `strutils.c`.
