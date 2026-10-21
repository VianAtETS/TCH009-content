#include <stdio.h>

int main(void) {
    double a, b, c;

    scanf("%lf %lf %lf", &a, &b, &c);
    if (a >= b + c || b >= a + c || c >= a + b) {
        printf("impossible\n");
    } else if (a == b && b == c) {
        printf("équilatéral\n");
    } else if (a == b || b == c || a == c) {
        printf("isocèle\n");
    } else {
        printf("quelconque\n");
    }

    return 0;
}
