#ifndef MATRAC_LIB_H
#define MATRAC_LIB_H

#define PI  3.14159
#define RAYON_TERRE 6366

double distance_totale(double tab_latitudes[],
                       double tab_longitudes[],
                       double tab_altitudes[],
                       int taille, int debut, int fin);
double convertir_en_radian(double angle);

#endif /* MATRAC_LIB_H */
