À la sortie d'une chaîne de production, un contrôleur classe chaque pièce d'un lot : **conforme**,
**retouchable** (un défaut qu'on peut corriger) ou **rejetée**. La décision sur le lot suit
deux seuils :

- le lot est **accepté** si au moins **95 %** des pièces sont conformes ;
- sinon, il est **à trier** si au moins **90 %** des pièces sont conformes *ou* retouchables ;
- sinon, il est **refusé**.

Écrivez un programme C qui saisit, dans cet ordre, le nombre de pièces **conformes**,
**retouchables** et **rejetées** (des entiers positifs ou nuls ; le lot compte toujours au moins
une pièce). Le programme affiche :

```
Pieces : N
Defectueuses : D
```

où `N` est le nombre total de pièces et `D` le nombre de pièces retouchables ou rejetées, puis
une dernière ligne : `Lot accepte`, `Lot a trier` ou `Lot refuse`.

Le programme n'affiche aucun message avant la saisie, et **n'utilise pas de nombres réels** :
comparez des entiers. La sortie doit correspondre exactement à celle des exemples.

**Par exemple :**

Entrée `95 3 2` :

```
Pieces : 100
Defectueuses : 5
Lot accepte
```

Entrée `94 6 0` :

```
Pieces : 100
Defectueuses : 6
Lot a trier
```

Entrée `80 9 11` :

```
Pieces : 100
Defectueuses : 20
Lot refuse
```
