#include "strutils.h"

static int est_lettre(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static char en_minuscule(char c) {
    if (c >= 'A' && c <= 'Z')
        return c - 'A' + 'a';
    return c;
}

int est_palindrome_chaine(char *chaine) {
    int debut = 0;
    int fin = 0;
    while (chaine[fin] != '\0')
        fin++;
    fin--;

    while (debut < fin) {
        if (!est_lettre(chaine[debut])) {
            debut++;
        } else if (!est_lettre(chaine[fin])) {
            fin--;
        } else {
            if (en_minuscule(chaine[debut]) != en_minuscule(chaine[fin]))
                return 0;
            debut++;
            fin--;
        }
    }
    return 1;
}
