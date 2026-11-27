Écrivez dans `selection.c` la fonction :

```c
void ordonner_par_proximite(const double tab[], int nb_elements, double cible, double resultat[]);
```

Elle remplit `resultat` avec les valeurs de `tab`, de la **plus proche** de `cible` à la plus éloignée.

L'algorithme est **imposé** : on retire la valeur la plus proche avec `retirer_plus_proche` (exercice 7), on la range dans la première case de `resultat`, puis on recommence sur ce qui reste pour la case suivante, jusqu'à épuisement. À distance égale, l'ordre d'origine est donc conservé. Une réponse qui utilise un autre algorithme ne développe pas la compétence visée, même si elle passe les tests.

`tab` est en lecture seule (`const`) : travaillez sur une **copie locale**, dont la taille maximale `NB_ELEMENTS_MAX` est définie dans `selection.h`. Le tableau de l'appelant doit ressortir intact.

Remettez **les deux** fonctions dans `selection.c`.

Exemple, avec `cible = 7` : `{ 4.5, -2, 10, 7.25, 3, 8 }` donne `{ 7.25, 8, 4.5, 10, 3, -2 }`.
