#include "matrac_lib.h"
#include <math.h>

double convertir_en_radian(double angle) {
    return angle * PI / 180.0;
}

double distance_entre_2_points(double latitude1,
                               double longitude1,
                               double latitude2,
                               double longitude2,
                               double altidute1,
                               double altidute2) {
    double p1 = convertir_en_radian(latitude1);
    double p2 = convertir_en_radian(latitude2);
    double l1 = convertir_en_radian(longitude1);
    double l2 = convertir_en_radian(longitude2);
    double racine, plane, denivele;

    racine = pow(sin((p1 - p2) / 2), 2)
           + cos(p1) * cos(p2) * pow(sin((l1 - l2) / 2), 2);
    plane = RAYON_TERRE * 2 * asin(sqrt(racine));
    denivele = (altidute2 - altidute1) / 1000.0;    /* metres -> kilometres */
    return sqrt(plane * plane + denivele * denivele);
}
