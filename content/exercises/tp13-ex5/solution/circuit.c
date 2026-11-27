#include <math.h>
#include <stddef.h>
#include "circuit.h"

int calculer_rc(double resistance, double capacite, double *tau, double *frequence_coupure)
{
    if (resistance <= 0 || capacite <= 0)
        return 0;
    *tau = resistance * capacite;
    if (frequence_coupure != NULL)
        *frequence_coupure = 1.0 / (2.0 * M_PI * *tau);
    return 1;
}
