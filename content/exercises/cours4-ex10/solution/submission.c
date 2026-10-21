#include <stdio.h>

int main(void) {
    int n;
    int k = 0;
    int somme = 0;

    scanf("%d", &n);
    while (somme <= n) {
        k++;
        somme += k * k;
    }
    printf("k = %d, somme = %d\n", k, somme);

    return 0;
}
