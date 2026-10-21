#include "arithmetique.h"

int est_divisible_par(int a, int b) {
    if (b == 0)
        return 0;
    return a % b == 0;
}

int est_pair(int n) {
    return est_divisible_par(n, 2);
}

int mult(int a, int b) {
    return a * b;
}
