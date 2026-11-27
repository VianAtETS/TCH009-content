#include "miroir.h"

static void inverser_portion(char s[], int debut, int fin)
{
    while (debut < fin) {
        char c = s[debut];
        s[debut++] = s[fin];
        s[fin--] = c;
    }
}

void inverser_chaque_mot(char phrase[])
{
    int i = 0;
    while (phrase[i] != '\0') {
        if (phrase[i] == ' ') {
            i++;
            continue;
        }
        int j = i;
        while (phrase[j] != '\0' && phrase[j] != ' ')
            j++;
        inverser_portion(phrase, i, j - 1);
        i = j;
    }
}
