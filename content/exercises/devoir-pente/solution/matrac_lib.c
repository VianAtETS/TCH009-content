#include "matrac_lib.h"
#include <math.h>

double convertir_en_radian(double angle)
{
    return angle * PI / 180.0;
}

static double distance_deux_points(double lat1, double lon1, double alt1,
                                   double lat2, double lon2, double alt2)
{
    double p1 = convertir_en_radian(lat1);
    double p2 = convertir_en_radian(lat2);
    double l1 = convertir_en_radian(lon1);
    double l2 = convertir_en_radian(lon2);
    double racine, plane, denivele;

    racine = sin((p1 - p2) / 2) * sin((p1 - p2) / 2)
           + cos(p1) * cos(p2) * sin((l1 - l2) / 2) * sin((l1 - l2) / 2);
    plane = RAYON_TERRE * 2 * asin(sqrt(racine));
    denivele = (alt2 - alt1) / 1000.0;      /* metres -> kilometres */
    return sqrt(plane * plane + denivele * denivele);
}

double distance_totale(double tab_latitudes[],
                       double tab_longitudes[],
                       double tab_altitudes[],
                       int taille, int debut, int fin)
{
    double total = 0.0;
    int i;

    if (debut < 0 || fin < 0 || debut >= taille || fin >= taille)
        return 0.0;
    for (i = debut; i < fin; i++)
        total += distance_deux_points(tab_latitudes[i], tab_longitudes[i],
                                      tab_altitudes[i], tab_latitudes[i + 1],
                                      tab_longitudes[i + 1], tab_altitudes[i + 1]);
    return total;
}

double pente_maximale(double tab_latitudes[],
                      double tab_longitudes[],
                      double tab_altitudes[],
                      int taille, int taille_fenetre)
{
    double maximum = 0.0;
    int i;

    if (taille_fenetre <= 0 || taille < 2 * taille_fenetre + 1)
        return 0.0;

    for (i = taille_fenetre; i < taille - taille_fenetre; i++)
    {
        double denivele = tab_altitudes[i + taille_fenetre]
                        - tab_altitudes[i - taille_fenetre];
        double parcours = distance_totale(tab_latitudes, tab_longitudes,
                                          tab_altitudes, taille,
                                          i - taille_fenetre,
                                          i + taille_fenetre) * 1000.0;
        double pente = (parcours == 0.0) ? 0.0 : denivele / parcours * 100.0;

        if (pente > maximum)
            maximum = pente;
    }
    return maximum;
}
