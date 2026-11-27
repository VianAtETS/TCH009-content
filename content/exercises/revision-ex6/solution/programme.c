#include <stdlib.h>
#include "circuit.h"

int executer(void)
{
    double resistance, capacite, tau, frequence;

    for (int tentative = 0; tentative < 3; tentative++) {
        lire_composants(&resistance, &capacite);
        if (calculer_rc(resistance, capacite, &tau, &frequence)) {
            afficher_resultats(tau, frequence);
            return EXIT_SUCCESS;
        }
        afficher_erreur(resistance, capacite);
    }
    return EXIT_FAILURE;
}
