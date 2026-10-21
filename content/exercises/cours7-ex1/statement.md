Créez votre premier **module** : le module `arithmetique`, fait d'un fichier d'en-tête et d'un
fichier source.

1. Dans `arithmetique.h`, placez les prototypes de deux fonctions :
   - `int est_divisible_par(int a, int b);` retourne 1 si `a` est divisible par `b`, 0 sinon ;
   - `int est_pair(int n);` retourne 1 si `n` est pair, 0 sinon.
2. Dans `arithmetique.c`, incluez `"arithmetique.h"` et écrivez les définitions des deux
   fonctions.

Si `b` vaut 0, `est_divisible_par` retourne 0 (on ne divise pas par zéro). Les nombres négatifs
sont permis : -4 est pair, -3 ne l'est pas.

Dans votre projet, ajoutez un `main.c` qui demande un nombre à l'utilisateur et indique s'il est
pair, puis compilez et exécutez le tout. Ici, seul le module est vérifié : les tests incluent
votre `arithmetique.h` et appellent les deux fonctions.
