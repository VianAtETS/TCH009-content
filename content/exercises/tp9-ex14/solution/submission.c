#include <stdio.h>

int main(void) {
    int heures, minutes, duree;

    scanf("%d %d %d", &heures, &minutes, &duree);

    int total = heures * 3600 + minutes * 60 + duree;
    int jours = total / 86400;
    int reste = total % 86400;

    printf("Arrivee : %02d:%02d:%02d\n", reste / 3600, reste % 3600 / 60, reste % 60);
    printf("Jours : %d\n", jours);

    return 0;
}
