#include "strutils.h"

void inverser_chaine(char *chaine) {
    int fin = 0;
    while (chaine[fin] != '\0')
        fin++;

    for (int debut = 0, i = fin - 1; debut < i; debut++, i--) {
        char temp = chaine[debut];
        chaine[debut] = chaine[i];
        chaine[i] = temp;
    }
}
