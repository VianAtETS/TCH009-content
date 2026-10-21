#include <stdio.h>

int main(void) {
    double depart, taux;
    int annees = 0;

    scanf("%lf %lf", &depart, &taux);
    double capital = depart;
    while (capital < 2 * depart) {
        capital *= 1 + taux / 100;
        annees++;
    }
    printf("%d ans\n", annees);

    return 0;
}
