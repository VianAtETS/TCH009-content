#include <stdio.h>

int main(void) {
    int mystere, proposition;
    int essais = 0;

    scanf("%d", &mystere);
    do {
        scanf("%d", &proposition);
        essais++;
        if (proposition < mystere) {
            printf("trop petit\n");
        } else if (proposition > mystere) {
            printf("trop grand\n");
        }
    } while (proposition != mystere);
    printf("Trouvé en %d essais\n", essais);

    return 0;
}
