#include "fonctions.h"

void incrementer_horloge(int *heures, int *minutes, int *secondes) {
    (*secondes)++;
    if (*secondes == 60) {
        *secondes = 0;
        (*minutes)++;
    }
    if (*minutes == 60) {
        *minutes = 0;
        (*heures)++;
    }
    if (*heures == 24)
        *heures = 0;
}
