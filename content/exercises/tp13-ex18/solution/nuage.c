#include <math.h>
#include "nuage.h"

static double distance_entre(const double p[], const double q[])
{
    double s = 0;
    for (int k = 0; k < 3; k++)
        s += (p[k] - q[k]) * (p[k] - q[k]);
    return sqrt(s);
}

int point_le_plus_eloigne(double points[][3], int n, const double centre[], double *distance)
{
    int choisi = -1;
    double plus_grande = -1;

    for (int i = 0; i < n; i++) {
        double d = distance_entre(points[i], centre);
        if (d > plus_grande) {
            plus_grande = d;
            choisi = i;
        }
    }
    if (choisi >= 0)
        *distance = plus_grande;
    return choisi;
}

int tous_dans_la_boule(double points[][3], int n, const double centre[], double rayon)
{
    double d;
    if (point_le_plus_eloigne(points, n, centre, &d) < 0)
        return 1;
    return d <= rayon;
}
