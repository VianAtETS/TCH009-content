#include <stdio.h>

int main(void) {
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);
    if (a == 0 || b == 0 || c == 0) {
        printf("nul\n");
    } else {
        int negatifs = (a < 0) + (b < 0) + (c < 0);
        printf(negatifs % 2 == 1 ? "négatif\n" : "positif\n");
    }

    return 0;
}
