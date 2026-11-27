#include <stdio.h>

#define NB_STATIONS_MAX 50
#define NB_COLONNES_MAX 25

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

int main(void)
{
    static int releves[NB_STATIONS_MAX][NB_COLONNES_MAX];
    int nb_stations, nb_mesures;

    scanf("%d %d", &nb_stations, &nb_mesures);
    if (nb_stations < 1 || nb_stations > NB_STATIONS_MAX || nb_mesures < 1 || nb_mesures > NB_COLONNES_MAX - 1) {
        printf("Dimensions invalides\n");
        return 1;
    }
    for (int s = 0; s < nb_stations; s++)
        for (int c = 0; c <= nb_mesures; c++)
            scanf("%d", &releves[s][c]);

    int code = station_plus_grand_ecart(releves, nb_stations, nb_mesures);
    for (int s = 0; s < nb_stations; s++) {
        if (releves[s][0] == code) {
            int min = releves[s][1], max = releves[s][1];
            for (int c = 2; c <= nb_mesures; c++) {
                if (releves[s][c] < min) min = releves[s][c];
                if (releves[s][c] > max) max = releves[s][c];
            }
            printf("Station %d, ecart de %d\n", code, max - min);
            break;
        }
    }
    return 0;
}
