Ecrivez la fonction :

    void additionner_matrices(double mat1[][TAILLE_MAX],
                              double mat2[][TAILLE_MAX],
                              double resultat[][TAILLE_MAX],
                              int nb_lignes, int nb_colonnes);

Elle place dans resultat la somme case a case de mat1 et
mat2. Les deux matrices ont les memes dimensions.

TAILLE_MAX vaut 100 et se declare dans fonctions.h : c'est elle
qui fixe le nombre de colonnes dans le prototype, et sans elle le
fichier de test ne compile pas.
