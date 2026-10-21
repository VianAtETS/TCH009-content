Écrivez la fonction :

```c
void generer_mot_de_passe(char *dest, int nb_caracteres);
```

Elle remplit `dest` avec `nb_caracteres` caractères tirés au hasard, puis termine la chaîne par `'\0'`.

Les caractères autorisés sont : les lettres majuscules, les lettres minuscules, les chiffres, et les symboles dont le code ASCII va de 33 à 47.

Le mot de passe étant aléatoire, le test vérifie ses **propriétés** : sa longueur, son `'\0'` final, et le fait que tous ses caractères sont autorisés.

Déclarez le prototype dans `strutils.h` et écrivez la fonction dans `strutils.c`.
