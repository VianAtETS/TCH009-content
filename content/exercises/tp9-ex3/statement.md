Ecrivez la fonction :

    int compter_occurences(int tab[][TAILLE_MAX],
                           int nb_lignes, int nb_colonnes,
                           int a_trouver);

Elle retourne le nombre de fois que la valeur a_trouver
apparait dans la zone utile du tableau.

TAILLE_MAX vaut 100 et se declare dans fonctions.h : c'est elle
qui fixe le nombre de colonnes dans le prototype, et sans elle le
fichier de test ne compile pas.
