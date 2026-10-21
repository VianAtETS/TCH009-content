#include <stdio.h>

int main(void) {
    double a;

    scanf("%lf", &a);
    double x = a;
    double precedent;
    do {
        precedent = x;
        x = (x + a / x) / 2;
    } while (precedent - x > 1e-9 || x - precedent > 1e-9);
    printf("%.6f\n", x);

    return 0;
}
