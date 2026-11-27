#include "palindrome.h"

static int est_alphanumerique(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

static char en_minuscule(char c)
{
    return c >= 'A' && c <= 'Z' ? c + ('a' - 'A') : c;
}

int est_palindrome_phrase(const char s[])
{
    int i = 0, j = 0;

    while (s[j] != '\0')
        j++;
    j--;
    while (i < j) {
        if (!est_alphanumerique(s[i]))
            i++;
        else if (!est_alphanumerique(s[j]))
            j--;
        else if (en_minuscule(s[i++]) != en_minuscule(s[j--]))
            return 0;
    }
    return 1;
}
