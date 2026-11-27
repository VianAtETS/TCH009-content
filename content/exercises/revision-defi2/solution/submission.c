#include <stdio.h>

int somme_chiffres(int n, int base)
{
    int somme = 0;
    while (n > 0) {
        somme += n % base;
        n /= base;
    }
    return somme;
}

int main(void)
{
    int n_max, compte = 0, plus_grand = 0;

    scanf("%d", &n_max);
    for (int n = 1; n <= n_max; n++)
        if (somme_chiffres(n, 4) == somme_chiffres(n, 10)) {
            compte++;
            plus_grand = n;
        }
    printf("%d jumeaux, le plus grand est %d\n", compte, plus_grand);
    return 0;
}
