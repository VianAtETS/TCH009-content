#ifndef MATRAC_LIB_H
#define MATRAC_LIB_H

/* Auteur: David Marche -- NE PAS MODIFIER CE FICHIER. */

#define PI  3.14159
#define RAYON_TERRE 6366     /* rayon de la Terre, en km */

int    lire_donnees_gps(char nom_fichier[], double tab_latitudes[],
                        double tab_longitudes[], double tab_altitudes[],
                        int taille_max);
double convertir_en_radian(double angle);
double distance_totale(double tab_latitudes[], double tab_longitudes[],
                       double tab_altitudes[], int taille, int debut, int fin);
double ascension_totale(double tab_altitudes[], int taille, int debut, int fin);
double altitude_maximum(double tab_altitudes[], int taille, int debut, int fin);
double altitude_minimum(double tab_altitudes[], int taille, int debut, int fin);
double pente_maximum(double tab_latitudes[], double tab_longitudes[],
                     double tab_altitudes[], int taille, int debut, int fin);

#endif /* MATRAC_LIB_H */
