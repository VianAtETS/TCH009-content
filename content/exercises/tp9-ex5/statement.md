Ecrivez la fonction :

    int sont_egales(double mat1[][TAILLE_MAX],
                    double mat2[][TAILLE_MAX],
                    int nb_lignes, int nb_colonnes);

Elle retourne une valeur vraie si les deux matrices sont
egales case a case, et une valeur fausse sinon.

TAILLE_MAX vaut 100 et se declare dans fonctions.h : c'est elle
qui fixe le nombre de colonnes dans le prototype, et sans elle le
fichier de test ne compile pas.
