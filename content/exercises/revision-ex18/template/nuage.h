#ifndef NUAGE_H
#define NUAGE_H

int point_le_plus_eloigne(double points[][3], int n, const double centre[], double *distance);
int tous_dans_la_boule(double points[][3], int n, const double centre[], double rayon);

#endif
