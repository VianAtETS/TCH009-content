#include <stdio.h>
#include <stdlib.h>

#define CIMENT_PAR_M3   350.0
#define SABLE_PAR_M3    680.0
#define GRAVIER_PAR_M3 1175.0

int main(void)
{
    double ciment, sable, gravier, volume, essai;

    printf("Ciment disponible (kg) : ");
    scanf("%lf", &ciment);
    printf("Sable disponible (kg) : ");
    scanf("%lf", &sable);
    printf("Gravier disponible (kg) : ");
    scanf("%lf", &gravier);

    volume = ciment / CIMENT_PAR_M3;
    essai = sable / SABLE_PAR_M3;
    if (essai < volume)
        volume = essai;
    essai = gravier / GRAVIER_PAR_M3;
    if (essai < volume)
        volume = essai;

    printf("Volume maximal : %.4f m3\n", volume);

    return EXIT_SUCCESS;
}
