#ifndef PROJECTILE_H
#define PROJECTILE_H

#define GRAVITE 9.81

double radians(double angle_deg);
double temps_de_vol(double vitesse, double angle_deg);
double hauteur_max(double vitesse, double angle_deg);
double portee(double vitesse, double angle_deg);
int angle_optimal(double vitesse, double distance, double *angle_deg);

#endif
