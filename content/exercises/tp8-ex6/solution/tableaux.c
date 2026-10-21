#include "tableaux.h"
#include <stdlib.h>

int copier_tableau(int tab_source[], int nb_elts_source,
                   int tab_dest[], int max_elts_dest) {
    int i;

    if (nb_elts_source < 0 || nb_elts_source > max_elts_dest)
        return 0;
    for (i = 0; i < nb_elts_source; i++)
        tab_dest[i] = tab_source[i];
    for (i = nb_elts_source; i < max_elts_dest; i++)
        tab_dest[i] = 0;
    return 1;
}
