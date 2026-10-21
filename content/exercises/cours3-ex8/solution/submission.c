#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c;

    scanf("%lf %lf %lf", &a, &b, &c);
    double delta = b * b - 4 * a * c;

    if (delta > 0) {
        double x1 = (-b - sqrt(delta)) / (2 * a);
        double x2 = (-b + sqrt(delta)) / (2 * a);
        if (x1 > x2) {
            double temp = x1;
            x1 = x2;
            x2 = temp;
        }
        printf("2 solutions : %.4f et %.4f\n", x1, x2);
    } else if (delta == 0) {
        printf("1 solution : %.4f\n", -b / (2 * a));
    } else {
        printf("0 solution\n");
    }

    return 0;
}
