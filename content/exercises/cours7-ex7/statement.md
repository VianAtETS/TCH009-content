Construire un programme fait de plusieurs modules passe par plusieurs étapes : le
**préprocesseur** traite les `#include` et les `#define`, le **compilateur** transforme chaque
`.c` en un fichier objet `.o`, puis l'**éditeur de liens** réunit les `.o` en un exécutable.

Une erreur ne se manifeste pas à la même étape selon sa cause. Le projet de ces questions
contient `main.c`, `arithmetique.h` et `arithmetique.c` ; `main.c` appelle `est_pair`.
