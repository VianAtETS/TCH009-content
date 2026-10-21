#include <stdio.h>

#define MU 0.7
#define G 9.81

int main(void) {
    double vitesse_kmh;

    scanf("%lf", &vitesse_kmh);
    double v = vitesse_kmh / 3.6;
    printf("%.2f\n", v * v / (2 * MU * G));

    return 0;
}
