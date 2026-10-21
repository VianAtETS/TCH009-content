#include <stdio.h>

int main(void) {
    double a, b;
    char operateur;

    scanf("%lf %c %lf", &a, &operateur, &b);
    switch (operateur) {
    case '+':
        printf("%.2f\n", a + b);
        break;
    case '-':
        printf("%.2f\n", a - b);
        break;
    case '*':
        printf("%.2f\n", a * b);
        break;
    case '/':
        if (b == 0) {
            printf("Division par zero : erreur\n");
        } else {
            printf("%.2f\n", a / b);
        }
        break;
    default:
        printf("Operateur invalide\n");
    }

    return 0;
}
