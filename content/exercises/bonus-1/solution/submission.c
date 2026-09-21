// TCH009 - Bonus 1

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double force, vitesse;

    if (scanf("%lf", &force) != 1 || scanf("%lf", &vitesse) != 1) {
        return EXIT_FAILURE;
    }

    printf("%.6f\n", force * vitesse);
    return EXIT_SUCCESS;
}
