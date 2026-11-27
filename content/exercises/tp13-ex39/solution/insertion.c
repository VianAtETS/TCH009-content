#include "insertion.h"

int inserer_trie(int t[], int *n, int capacite, int valeur)
{
    if (*n >= capacite)
        return -1;
    int i = *n;
    while (i > 0 && t[i - 1] > valeur) {
        t[i] = t[i - 1];
        i--;
    }
    t[i] = valeur;
    (*n)++;
    return i;
}
