Ecrivez la fonction :

    int copier_tableau(int tab_source[], int nb_elts_source,
                       int tab_dest[], int max_elts_dest);

Elle copie les nb_elts_source premieres cases de la source
vers la destination.

    - verifie D'ABORD que la copie est possible, c'est-a-dire
      que nb_elts_source <= max_elts_dest ;
    - retourne une valeur vraie si elle a eu lieu, fausse
      sinon, et n'ecrit alors rien dans la destination ;
    - si la destination est plus grande que le nombre de
      cases copiees, met des ZEROS dans les cases en trop.
