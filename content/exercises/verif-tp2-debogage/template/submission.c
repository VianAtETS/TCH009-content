#include <stdio.h>

int main(void) {
    int a, b, c, d;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    scanf("%d", &d);

    int moyenne = (a + b + c + d) / 4;
    printf("%d\n", moyenne);

    return 0;
}
