#include <stdio.h>

int main(void) {
    double montant;
    int pourboire, personnes;

    scanf("%lf %d %d", &montant, &pourboire, &personnes);
    double total = montant * (1 + pourboire / 100.0);
    printf("Total : %.2f\n", total);
    printf("Part : %.2f\n", total / personnes);

    return 0;
}
