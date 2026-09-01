#include "fonctions.h"
#include <math.h>

static double calculer_distance(int x1, int y1, int x2, int y2)
{
    double dx = x1 - x2;
    double dy = y1 - y2;

    return sqrt(dx * dx + dy * dy);
}

int distance_minimale(int points[][2], int nb_points)
{
    double minimum = -1.0, d;
    int i, j;

    for (i = 0; i < nb_points; i++)
        for (j = i + 1; j < nb_points; j++)
        {
            d = calculer_distance(points[i][0], points[i][1],
                                  points[j][0], points[j][1]);
            if (minimum < 0 || d < minimum)
                minimum = d;
        }
    return (minimum < 0) ? 0 : (int) minimum;
}
