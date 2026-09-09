Ecrivez la fonction :

    void calculer_transposee(double mat[][TAILLE_MAX],
                             double transposee[][TAILLE_MAX],
                             int nb_lignes, int nb_colonnes);

La transposee echange lignes et colonnes : la case [i][j] de
la matrice devient la case [j][i] de la transposee.

nb_lignes et nb_colonnes decrivent la matrice D'ORIGINE.

TAILLE_MAX vaut 100 et se declare dans fonctions.h : c'est elle
qui fixe le nombre de colonnes dans le prototype, et sans elle le
fichier de test ne compile pas.
