#include "titre.h"

static int majuscule_ascii(char c) { return c >= 'A' && c <= 'Z'; }
static int minuscule_ascii(char c) { return c >= 'a' && c <= 'z'; }
static char en_majuscule(char c) { return minuscule_ascii(c) ? c - ('a' - 'A') : c; }
static char en_minuscule(char c) { return majuscule_ascii(c) ? c + ('a' - 'A') : c; }

void mettre_en_titre(char s[])
{
    int debut_de_mot = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') {
            debut_de_mot = 1;
            continue;
        }
        s[i] = debut_de_mot ? en_majuscule(s[i]) : en_minuscule(s[i]);
        debut_de_mot = 0;
    }
}
