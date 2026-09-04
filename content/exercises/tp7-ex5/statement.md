L'enonce te demande d'ecrire toi-meme le prototype. Pour que
le test puisse appeler ta fonction, il est FIXE ICI :

    int rechercher_element(int tableau[], int nb_elts,
                           int elt_a_trouver);

Elle retourne l'INDICE de la premiere occurrence de
elt_a_trouver dans le tableau, ou -1 si l'element n'y est
pas.

Premiere occurrence : si l'element apparait plusieurs fois,
c'est le plus petit indice qui est retourne.
