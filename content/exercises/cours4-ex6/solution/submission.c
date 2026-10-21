#include <stdio.h>

int main(void) {
    double x;
    int n;
    double resultat = 1;
    int i = 0;

    scanf("%lf %d", &x, &n);
    while (i < n) {
        resultat *= x;
        i++;
    }
    printf("%.4f\n", resultat);

    return 0;
}
