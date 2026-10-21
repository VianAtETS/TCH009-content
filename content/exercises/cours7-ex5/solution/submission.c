#include <stdio.h>

int main(void) {
    int compteur = 0;
    int n;

    do {
        scanf("%d", &n);
        if (n % 2 == 0) {
            printf("%d est pair\n", n);
        } else {
            printf("%d est impair\n", n);
        }
        compteur++;
    } while (compteur < 10);

    return 0;
}
