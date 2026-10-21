#include "strutils.h"

int compter_voyelles(char *chaine) {
    int nombre = 0;

    for (int i = 0; chaine[i] != '\0'; i++) {
        char c = chaine[i];
        if (c >= 'A' && c <= 'Z')
            c = c - 'A' + 'a';
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y')
            nombre++;
    }
    return nombre;
}
