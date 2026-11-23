#ifndef MATRAC_LIB_H
#define MATRAC_LIB_H

#define PI  3.14159
#define RAYON_TERRE 6366

double convertir_en_radian(double angle);
double distance_entre_2_points(double latitude1,
                               double longitude1,
                               double latitude2,
                               double longitude2,
                               double altidute1,
                               double altidute2);

#endif /* MATRAC_LIB_H */
