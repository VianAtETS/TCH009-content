#include "fraction.h"

static int pgcd(int a, int b)
{
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int reduire_fraction(int *numerateur, int *denominateur)
{
    if (*denominateur == 0)
        return 0;
    if (*denominateur < 0) {
        *numerateur = -*numerateur;
        *denominateur = -*denominateur;
    }
    int d = pgcd(*numerateur, *denominateur);
    *numerateur /= d;
    *denominateur /= d;
    return 1;
}
