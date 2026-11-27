#include <math.h>
#include "projectile.h"

double radians(double angle_deg)
{
    return angle_deg * M_PI / 180.0;
}

double temps_de_vol(double vitesse, double angle_deg)
{
    return 2.0 * vitesse * sin(radians(angle_deg)) / GRAVITE;
}

double hauteur_max(double vitesse, double angle_deg)
{
    double vy = vitesse * sin(radians(angle_deg));
    return vy * vy / (2.0 * GRAVITE);
}

double portee(double vitesse, double angle_deg)
{
    return vitesse * vitesse * sin(2.0 * radians(angle_deg)) / GRAVITE;
}

int angle_optimal(double vitesse, double distance, double *angle_deg)
{
    double s = distance * GRAVITE / (vitesse * vitesse);
    if (s > 1.0 || s < 0.0)
        return 0;
    *angle_deg = asin(s) * 90.0 / M_PI;
    return 1;
}
