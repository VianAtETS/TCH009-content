Ecrivez la fonction :

    double pente_maximale(double tab_latitudes[],
                          double tab_longitudes[],
                          double tab_altitudes[],
                          int taille, int taille_fenetre);

La pente au point i est calculee par moyenne mobile, sur
taille_fenetre segments DE CHAQUE COTE du point :

    dh = altitude[i + fenetre] - altitude[i - fenetre]
    dd = distance_totale(..., i - fenetre, i + fenetre)
    pente(i) = dh / dd * 100      (en POURCENTAGE)

La fonction retourne la plus grande pente rencontree.
Les points trop pres des bords n'ont pas de pente definie.

    retourne 0 si taille_fenetre <= 0 ;
    retourne 0 s'il n'y a pas assez de points ;
    pente nulle si la distance entre les deux points est
    nulle, pour eviter une division par zero.

UNITES : distance_totale rend des KILOMETRES et les
altitudes sont en METRES. Convertis donc la distance en
metres (x 1000) avant le rapport, sinon le pourcentage n'en
est pas un.

Les constantes PI (3.14159) et RAYON_TERRE (6366 km) sont celles de
matrac_lib.h : utilise-les, pas M_PI.

UNITES, et elles sont imposees ici parce que l'enonce ne tranche pas :
  - distance_totale retourne des KILOMETRES ;
  - les altitudes sont en METRES ;
  - dans le theoreme de Pythagore, convertis donc l'ecart d'altitude
    en kilometres (division par 1000) avant de l'ajouter.
