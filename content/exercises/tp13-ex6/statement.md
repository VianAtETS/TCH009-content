On dispose des fonctions déclarées dans `circuit.h` : **supposez qu'elles sont déjà écrites**, ne les réécrivez pas.

Écrivez dans `programme.c` la fonction `int executer(void)`. Elle joue le rôle du `main` d'un programme qui :

1. lit une résistance et une capacité avec `lire_composants` ;
2. calcule $tau$ et $f_c$ avec `calculer_rc` ;
3. si les valeurs sont acceptées, affiche le résultat avec `afficher_resultats` et retourne `EXIT_SUCCESS` ;
4. sinon, appelle `afficher_erreur` avec les valeurs refusées, puis **recommence à l'étape 1**. Après **3 tentatives refusées**, elle abandonne et retourne `EXIT_FAILURE`, sans relire.

**Contrainte :** `printf` et `scanf` sont interdits dans `programme.c` : seul `<stdlib.h>` (pour `EXIT_SUCCESS` et `EXIT_FAILURE`) peut y être inclus. Tout passe par les fonctions fournies : à vous de leur donner les bonnes **adresses** et les bonnes **valeurs**.

Les tests remplacent les fonctions fournies par des doublures qui notent chaque appel et ses arguments.
