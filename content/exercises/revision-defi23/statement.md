Écrivez la fonction :

```c
void inverser_chaque_mot(char phrase[]);
```

Elle inverse les lettres de **chaque mot** de `phrase`, **sur place**, sans changer l'ordre des mots ni la position des espaces. Un mot est une suite de caractères sans espace ; les mots peuvent être séparés par plusieurs espaces.

Exemple : `"  le  code C "` devient `"  el  edoc C "`.

Découpez : une fonction `inverser_portion(phrase, debut, fin)` qui inverse les caractères entre deux indices, et une boucle qui trouve le début et la fin de chaque mot. Aucune bibliothèque n'est permise.
