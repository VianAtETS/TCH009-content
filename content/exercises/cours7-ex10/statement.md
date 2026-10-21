Écrivez le jeu du nombre mystère pour deux joueurs. Le programme lit d'abord le nombre à deviner,
puis lit des propositions avec une boucle **`do…while`**, jusqu'à ce que la bonne soit trouvée.

- Après une proposition trop petite, il affiche `trop petit`.
- Après une proposition trop grande, il affiche `trop grand`.
- Quand la proposition est juste, il affiche le **nombre d'essais** utilisés, par exemple
  `Trouvé en 3 essais`.

**Par exemple :** pour le nombre 42, puis les propositions `50`, `25` et `42`, le programme
affiche `trop grand`, `trop petit`, puis indique 3 essais.
