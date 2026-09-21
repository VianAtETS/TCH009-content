// TCH009 - Revision intra 1 Bonus

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char c;

    (void)scanf(" %c", &c);

    if (c >= 'A' && c <= 'Z')
        printf("majuscule\n");
    else if (c >= 'a' && c <= 'z')
        printf("minuscule\n");
    else
        printf("pas une lettre\n");

    return EXIT_SUCCESS;
}
