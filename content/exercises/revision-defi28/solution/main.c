#include <stdio.h>
#include "unites.h"

int main(void)
{
    int n;
    double valeur;
    char source, cible;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lf %c %c", &valeur, &source, &cible);
        if (!unite_valide(source) || !unite_valide(cible)) {
            printf("Unite invalide\n");
            continue;
        }
        double k = vers_kelvin(valeur, source);
        if (k < 0)
            printf("Temperature impossible\n");
        else
            printf("%.2f\n", depuis_kelvin(k, cible));
    }
    return 0;
}
