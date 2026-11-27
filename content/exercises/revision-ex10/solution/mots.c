#include "mots.h"

int nieme_mot(const char source[], int n, int taille_max, char resultat[])
{
    int i = 0, rang = 0;

    resultat[0] = '\0';
    if (n <= 0)
        return 0;
    while (source[i] != '\0') {
        while (source[i] == ' ')
            i++;
        if (source[i] == '\0')
            break;
        rang++;
        int longueur = 0;
        while (source[i + longueur] != '\0' && source[i + longueur] != ' ')
            longueur++;
        if (rang == n) {
            int copies = longueur < taille_max ? longueur : taille_max;
            for (int k = 0; k < copies; k++)
                resultat[k] = source[i + k];
            resultat[copies < 0 ? 0 : copies] = '\0';
            return longueur;
        }
        i += longueur;
    }
    return 0;
}
