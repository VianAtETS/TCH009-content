#include <stdio.h>

int main(void) {
    int n = 0;
    scanf("%d", &n);

    long long factorielle = 1;
    int i = 1;
    while (i <= n) {
        factorielle *= i;
        i++;
    }

    printf("Factorielle : %lld\n", factorielle);
    return 0;
}
