#include <stdio.h>

int main(void) {
    int conformes, retouchables, rejetees;

    scanf("%d %d %d", &conformes, &retouchables, &rejetees);

    int pieces = conformes + retouchables + rejetees;

    printf("Pieces : %d\n", pieces);
    printf("Defectueuses : %d\n", retouchables + rejetees);

    if (100 * conformes >= 95 * pieces)
        printf("Lot accepte\n");
    else if (100 * (conformes + retouchables) >= 90 * pieces)
        printf("Lot a trier\n");
    else
        printf("Lot refuse\n");

    return 0;
}
