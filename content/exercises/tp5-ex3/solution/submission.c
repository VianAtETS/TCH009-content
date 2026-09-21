// TCH009 - Laboratoire 5 Exercice 3

#include <stdio.h>
#include <stdlib.h>

#define NB_FACES 6
#define TARGET 7

int main(void) {
    int succes = 0;
    int total = 0;

    for (int d1 = 1; d1 <= NB_FACES; d1++) {
        for (int d2 = 1; d2 <= NB_FACES; d2++) {
            if (d1 + d2 == TARGET) {
                succes++;
            }
            total++;
        }
    }

    printf("Probabilite estimee : %f\n", (double)succes / total);
    return EXIT_SUCCESS;
}
