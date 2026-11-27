Le programme ci-dessous tient dans un seul fichier `main.c`. Extrayez-en un **module `projectile`** : un fichier d'en-tête `projectile.h` et un fichier source `projectile.c`.

```c
#include <stdio.h>
#include <math.h>

#define GRAVITE 9.81

double radians(double angle_deg);
double temps_de_vol(double vitesse, double angle_deg);

double hauteur_max(double vitesse, double angle_deg)
{
    double vy = vitesse * sin(radians(angle_deg));
    return vy * vy / (2.0 * GRAVITE);
}

double portee(double vitesse, double angle_deg)
{
    return vitesse * vitesse * sin(2.0 * radians(angle_deg)) / GRAVITE;
}

/* Ecrit dans *angle_deg le plus petit angle qui atteint distance ; 0 si impossible. */
int angle_optimal(double vitesse, double distance, double *angle_deg)
{
    double s = distance * GRAVITE / (vitesse * vitesse);
    if (s > 1.0 || s < 0.0)
        return 0;
    *angle_deg = asin(s) * 90.0 / M_PI;
    return 1;
}

int main(void)
{
    double v, d, angle;
    printf("Vitesse (m/s) et distance (m) : ");
    scanf("%lf %lf", &v, &d);
    if (angle_optimal(v, d, &angle))
        printf("Angle %.2f deg, vol %.2f s, apogee %.2f m\n",
               angle, temps_de_vol(v, angle), hauteur_max(v, angle));
    else
        printf("Cible hors de portee\n");
    return 0;
}

double radians(double angle_deg)
{
    return angle_deg * M_PI / 180.0;
}

double temps_de_vol(double vitesse, double angle_deg)
{
    return 2.0 * vitesse * sin(radians(angle_deg)) / GRAVITE;
}
```

Remettez :

- `projectile.h` : la **garde d'inclusion** `PROJECTILE_H`, la constante `GRAVITE` et le prototype de **chacune** des cinq fonctions, rien d'autre. Le `main` qui restera devra pouvoir tout utiliser en incluant seulement `"projectile.h"`.
- `projectile.c` : la définition des cinq fonctions, avec les `#include` dont **elles** ont besoin.

Vous ne remettez pas le `main.c` restant : réfléchissez tout de même aux `#include` qu'il garde, et à la commande `gcc` qui compile les deux `.c` ensemble. Les tests incluent votre en-tête **deux fois** de suite et vérifient que la garde existe.
