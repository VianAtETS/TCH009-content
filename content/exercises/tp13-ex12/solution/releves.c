#include "releves.h"

int station_plus_grand_ecart(int releves[][NB_COLONNES_MAX], int nb_stations, int nb_mesures)
{
    int code = -1, meilleur = -1;

    if (nb_mesures <= 0)
        return -1;
    for (int s = 0; s < nb_stations; s++) {
        int min = releves[s][1], max = releves[s][1];
        for (int m = 2; m <= nb_mesures; m++) {
            if (releves[s][m] < min)
                min = releves[s][m];
            if (releves[s][m] > max)
                max = releves[s][m];
        }
        int ecart = max - min;
        if (ecart > meilleur || (ecart == meilleur && releves[s][0] < code)) {
            meilleur = ecart;
            code = releves[s][0];
        }
    }
    return code;
}
