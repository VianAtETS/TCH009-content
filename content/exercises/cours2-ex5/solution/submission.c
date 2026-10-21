#include <stdio.h>

int main(void) {
    double poids, taille;

    scanf("%lf %lf", &poids, &taille);
    printf("%.1f\n", poids / (taille * taille));

    return 0;
}
