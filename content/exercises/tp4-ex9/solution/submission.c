#include <stdio.h>

int main(void) {
    int n;

    scanf("%d", &n);
    for (int rang = 7; rang >= 0; rang--) {
        int puissance = 1;
        for (int i = 0; i < rang; i++)
            puissance *= 2;
        printf("%d", (n / puissance) % 2);
    }
    printf("\n");

    return 0;
}
