#include <stdio.h>

int main(void) {
    int note;

    scanf("%d", &note);
    if (note < 0 || note > 100) {
        printf("Note invalide\n");
    } else if (note >= 90) {
        printf("Lettre : A\n");
    } else if (note >= 80) {
        printf("Lettre : B\n");
    } else if (note >= 70) {
        printf("Lettre : C\n");
    } else if (note >= 60) {
        printf("Lettre : D\n");
    } else {
        printf("Lettre : E\n");
    }

    return 0;
}
