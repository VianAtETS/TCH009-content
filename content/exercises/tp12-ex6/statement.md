Écrivez les **deux** fonctions :

```c
void cryptage_cesar(char *message_clair, int cle, char *message_crypte);
void decryptage_cesar(char *message_crypte, int cle, char *message_clair);
```

Le chiffrement de César décale chaque lettre de `cle` positions dans l'alphabet, en repartant au début après Z. Avec une clé de 5, `Bonjour` devient `Gtsotzw`. Le déchiffrement fait le décalage inverse.

- La **casse** est conservée : une majuscule reste majuscule.
- Tout ce qui n'est pas une lettre reste inchangé : espaces, chiffres et ponctuation (`,` `.` `;` `?` `!`).

Chaque fonction écrit son résultat dans la chaîne de sortie, terminée par `'\0'`.

Les prototypes sont déjà déclarés dans `strutils.h` : écrivez les fonctions dans `strutils.c`.
