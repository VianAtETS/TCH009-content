Écrivez un programme C qui :

- saisit un nombre entier **signé** au clavier (avec `scanf`) ;
- affiche si ce nombre est un **nombre d'Armstrong**.

Un nombre est un nombre d'Armstrong si la somme de ses chiffres, chacun élevé à la puissance du **nombre de chiffres**, redonne le nombre lui-même.

Exemples :

- `153` a 3 chiffres : 1³ + 5³ + 3³ = 1 + 125 + 27 = 153 → oui
- `9474` a 4 chiffres : 9⁴ + 4⁴ + 7⁴ + 4⁴ = 6561 + 256 + 2401 + 256 = 9474 → oui
- `154` : 1³ + 5³ + 4³ = 190 → non
- `7` a 1 chiffre : 7¹ = 7 → oui (c'est le cas de tous les nombres à un chiffre)

Le signe **ne compte pas** (ex. : `-153` est un nombre d'Armstrong), et `0` en est un.

Utilisez une première boucle `while` pour compter les chiffres (attention au cas de 0), puis une seconde boucle pour calculer la somme. Calculez les puissances avec une boucle plutôt qu'avec `pow`, qui retourne un `double`.

La valeur saisie a au plus 8 chiffres.

La valeur est lue sur l'entrée standard, **sans message d'invite**. Votre programme doit afficher **exactement** une ligne, au format suivant (exemple pour une saisie de 153) :

    Nombre d'Armstrong : oui

N'affichez rien d'autre.

**Par exemple :**

| Entrée | Résultat |
|--------|----------|
| `153` | `Nombre d'Armstrong : oui` |
| `154` | `Nombre d'Armstrong : non` |
| `0` | `Nombre d'Armstrong : oui` |
| `-370` | `Nombre d'Armstrong : oui` |
| `10` | `Nombre d'Armstrong : non` |
