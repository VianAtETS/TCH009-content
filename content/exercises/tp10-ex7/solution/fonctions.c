#include "fonctions.h"

static void echanger(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void trier_trois(int *a, int *b, int *c) {
    if (*a > *b)
        echanger(a, b);
    if (*b > *c)
        echanger(b, c);
    if (*a > *b)
        echanger(a, b);
}
