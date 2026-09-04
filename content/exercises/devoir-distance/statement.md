Ecrivez la fonction :

    double distance_totale(double tab_latitudes[],
                           double tab_longitudes[],
                           double tab_altitudes[],
                           int taille, int debut, int fin);

Elle somme la longueur des segments entre les indices debut
et fin, en suivant la trace. Retourne 0 si un des deux
indices est invalide (< 0 ou >= taille).

Distance entre deux points, par trigonometrie spherique :

    d = R * 2 * asin(sqrt( sin2((phiA-phiB)/2)
        + cos(phiA)*cos(phiB)*sin2((lambdaA-lambdaB)/2) ))

puis Pythagore avec l'ecart d'altitude.

Les constantes PI (3.14159) et RAYON_TERRE (6366 km) sont celles de
matrac_lib.h : utilise-les, pas M_PI.

UNITES, et elles sont imposees ici parce que l'enonce ne tranche pas :
  - distance_totale retourne des KILOMETRES ;
  - les altitudes sont en METRES ;
  - dans le theoreme de Pythagore, convertis donc l'ecart d'altitude
    en kilometres (division par 1000) avant de l'ajouter.
