#include "calendrier.h"

int est_bissextile(int annee)
{
    if (annee % 400 == 0)
        return VRAI;
    if (annee % 100 == 0)
        return FAUX;
    return (annee % 4 == 0) ? VRAI : FAUX;
}
