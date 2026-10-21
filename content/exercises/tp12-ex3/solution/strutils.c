#include "strutils.h"

int str_comparer(char *str1, char *str2) {
    int i = 0;

    while (str1[i] != '\0' && str1[i] == str2[i])
        i++;
    return (int) ((unsigned char) str1[i]) - (int) ((unsigned char) str2[i]);
}
