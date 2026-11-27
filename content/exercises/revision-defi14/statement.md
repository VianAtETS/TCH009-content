Écrivez la fonction :

```c
int supprimer_doublons(int t[], int n);
```

Elle retire de `t` toute valeur déjà vue plus tôt dans le tableau, en gardant **la première apparition** de chaque valeur et **l'ordre d'origine**, puis retourne la nouvelle taille. Le tableau **n'est pas trié**.

Exemple : `{ 4, 1, 4, 4, 7, 1, 2 }` devient `{ 4, 1, 7, 2 }` et la fonction retourne 4.

Défi : n'utilisez **aucun tableau auxiliaire**. Gardez un indice d'écriture `k` : chaque valeur lue est recopiée en `t[k]` seulement si elle n'apparaît pas déjà dans `t[0]` à `t[k − 1]`.
