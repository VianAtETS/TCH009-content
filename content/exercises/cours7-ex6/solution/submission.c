#include <stdio.h>

int main(void) {
    int nombre = 0;

    for (int n = 1; n <= 100; n++) {
        if (n % 17 == 0 || n % 23 == 0) {
            printf("%d\n", n);
            nombre++;
        }
    }
    printf("Il y en a %d.\n", nombre);

    return 0;
}
