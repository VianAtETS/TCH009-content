#include <stdio.h>

int main(void) {
    int note1, note2, note3;

    scanf("%d %d %d", &note1, &note2, &note3);
    printf("%.2f\n", (note1 + note2 + note3) / 3.0);

    return 0;
}
