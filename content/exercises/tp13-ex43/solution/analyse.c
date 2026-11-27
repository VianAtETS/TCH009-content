#include "analyse.h"

int analyser_entier(const char s[], int *valeur)
{
    int i = 0, signe = 1, n = 0, chiffres = 0;

    while (s[i] == ' ')
        i++;
    if (s[i] == '+' || s[i] == '-') {
        if (s[i] == '-')
            signe = -1;
        i++;
    }
    while (s[i] >= '0' && s[i] <= '9') {
        n = n * 10 + (s[i] - '0');
        chiffres++;
        i++;
        if (chiffres > 9)
            return 0;
    }
    if (chiffres == 0)
        return 0;
    while (s[i] == ' ')
        i++;
    if (s[i] != '\0')
        return 0;
    *valeur = signe * n;
    return 1;
}
