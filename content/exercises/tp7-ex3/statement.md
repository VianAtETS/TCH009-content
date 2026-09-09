Ajoutez au module calendrier la fonction :

    int comparer_dates(int jour1, int mois1, int annee1,
                       int jour2, int mois2, int annee2);

        0        si les deux dates sont identiques
        > 0      si la 1re date est posterieure a la 2e
        < 0      si la 1re date est anterieure a la 2e
        ERREUR   si l'une des deux dates n'est pas valide

Seul le SIGNE est verifie, pas la valeur exacte.
Le module conserve les fonctions des exercices 1 et 2.
