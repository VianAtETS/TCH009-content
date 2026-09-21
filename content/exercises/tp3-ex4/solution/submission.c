// TCH009 - Laboratoire 3 Exercice 4

#include <stdio.h>
#include <stdlib.h>

#define CIMENT_PAR_UNITE 350
#define SABLE_PAR_UNITE 680
#define GRAVIER_PAR_UNITE 1175

int main(void) {
    float total_ciment, total_sable, total_gravier;

    printf("Entrez le total de ciment (kg) : ");
    (void)scanf("%f", &total_ciment);

    printf("Entrez le total de sable (kg) : ");
    (void)scanf("%f", &total_sable);

    printf("Entrez le total de gravier (kg) : ");
    (void)scanf("%f", &total_gravier);

    float volume_ciment = total_ciment / CIMENT_PAR_UNITE;
    float volume_sable = total_sable / SABLE_PAR_UNITE;
    float volume_gravier = total_gravier / GRAVIER_PAR_UNITE;

    float volume = volume_ciment;

    if (volume_sable < volume)
        volume = volume_sable;

    if (volume_gravier < volume)
        volume = volume_gravier;

    printf("Le volume maximal de beton qui peut etre produit est %.2f m^3.\n", volume);

    return EXIT_SUCCESS;
}
