#include <stdio.h>

int main(void) {
    int n;
    int gratuites = 0, recette = 0, plus_longue = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int duree;
        scanf("%d", &duree);

        if (duree <= 30)
            gratuites++;
        else if (duree <= 120)
            recette += 3;
        else
            recette += 8;

        if (duree > plus_longue)
            plus_longue = duree;
    }

    printf("Visites : %d\n", n);
    printf("Gratuites : %d\n", gratuites);
    printf("Recette : %d $\n", recette);
    printf("Plus longue : %d\n", plus_longue);

    return 0;
}
