Écrivez la fonction :

```c
int ecrire_en_base(unsigned int valeur, int base, char resultat[]);
```

Elle écrit `valeur` dans la base `base` (de 2 à 16) sous forme de chaîne dans `resultat`, et retourne le nombre de chiffres écrits. Les chiffres au-delà de 9 sont les lettres majuscules `A` à `F`. Zéro s'écrit `"0"`.

Si la base est hors de `2..16`, `resultat` devient la chaîne vide et la fonction retourne 0.

Les divisions successives donnent les chiffres **du moins significatif au plus significatif** : à vous de les remettre dans le bon ordre. Les chiffres et les lettres se calculent à partir des codes ASCII (`'0' + 7`, `'A' + 2`). Aucune bibliothèque n'est permise.
