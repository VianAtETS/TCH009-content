#include "premiers.h"

static int a_un_diviseur(int n) {
    for (int d = 2; d * d <= n; d++)
        if (n % d == 0)
            return 1;
    return 0;
}

int est_premier(int n) {
    return n >= 2 && !a_un_diviseur(n);
}

int premier_suivant(int n) {
    int candidat = n + 1;

    while (!est_premier(candidat))
        candidat++;

    return candidat;
}

int compter_premiers(int a, int b) {
    int total = 0;

    for (int n = a; n <= b; n++)
        total += est_premier(n);

    return total;
}
